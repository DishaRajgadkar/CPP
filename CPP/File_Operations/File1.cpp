#include<iostream>
#include<fstream>
using namespace std;
int main()
{
  ofstream outFile("example1.txt",ios::out);
  if(outFile.is_open()){
    outFile<<"Hello world";
    outFile.close();
  }
  else{
    cout<<"File is not open";
  }

  ofstream appFile("example1.txt",ios::app);
  if(appFile.is_open()){
    appFile<<"Let's Code!!!";
    appFile.close();

  }else{
    cout<<"File is not appended";
  }
  //
  ifstream inFile("example1.txt",ios::in);
  if(inFile.is_open()){
    cout<<"Read the file";
    string line;
    while(getline(inFile,line)){
        cout<<line<<endl;
    }
    inFile.close();
  }else{
    cout<<"Error opening file\n";
  }
}
// fstream file("example2.txt",ios::in | ios::out);
// if(file.is_open()){
//     file<<"Writing in example2 text file";
//     file.seekg(0);//it helps us to go in begining
//     string data;
//     cout<<"Reading from file\n";
//     while(getline(file,data)){
//         cout<<data<<endl;
//     }
//     file.close();
// }
// }

// ofstream binOut("data.bin", ios::binary);
//     int number = 12345;

//     binOut.write((char*)&number, sizeof(number));
//     binOut.close();

//     ifstream binIn("data.bin", ios::binary);
//     int readNumber;

//     binIn.read((char*)&readNumber, sizeof(readNumber));
//     binIn.close();

//     cout << "\nBinary File Data: " << readNumber << endl;

