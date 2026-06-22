#include<iostream>
#include<fstream>
#include<windows.h>
using namespace std;
class Battery{
    private:
        float voltage,BatteryLevel,health,charge;

    public:
    bool readFromFile();
    void process();
    void checkStatus(ofstream &alertFile);
    void logData(ofstream &logFile);    
};

bool Battery::readFromFile(){
    static int lineIndex=0;
    ifstream file("input.txt");

    if(!file){
        cout<<"Error opening input file\n";
        return false;
    }

    int currentLine=0;
    bool dataFound=false;

    while(file>>voltage>>BatteryLevel>>health){
        if(currentLine==lineIndex){
           charge=((voltage-3.0f)/(4.2f-3.0f))*100;
           if(charge<0) charge=0;
           if(charge>100) charge=100;

         dataFound=true;
         lineIndex++;
         break;
        };
        currentLine++;
   }
    file.close();

    if(!dataFound)
    {
        lineIndex=0;
        return readFromFile();
    }
    return true;
}


void Battery::logData(ofstream &logFile) {

    string logEntry =
        "Voltage=" + to_string(voltage) + "V, " +
        "BatteryLevel=" + to_string(BatteryLevel) + "%, " +
        "Charge=" + to_string(charge) + "%, " +
        "Health=" + to_string(health) + "%";

    logFile << logEntry << endl;
    cout << logEntry << endl;
}

void Battery::checkStatus(ofstream &alertFile) {

    if (charge < 5) {
        alertFile << "CRITICAL: Battery very low\n";
        cout << " CRITICAL: Battery very low\n";
    }
    else if (charge < 20) {
        alertFile << "WARNING: Low battery\n";
        cout << " WARNING: Low battery\n";
    }

    if (voltage < 3.0) {
        alertFile << "ALERT: Under voltage\n";
        cout << " ALERT: Under voltage\n";
    }

    if (voltage > 4.2) {
        alertFile << "ALERT: Over voltage\n";
        cout << " ALERT: Over voltage\n";
    }

    if (health < 50) {
        alertFile << "ALERT: Battery health poor\n";
        cout << " ALERT: Battery health poor\n";
    }
}

void Battery::process() {

    ofstream logFile("log.txt", ios::app);
    ofstream alertFile("alert.txt", ios::app);

    readFromFile();

    cout << "\n--- Live Monitoring ---\n";

    logData(logFile);
    checkStatus(alertFile);

    logFile.close();
    alertFile.close();
}

int main() {
    Battery b;

    while (true) {
        b.process();
        cout << "Monitoring...\n";
        Sleep(2000);
    }

    return 0;
}