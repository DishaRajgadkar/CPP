#include <iostream>
#include <vector>
#include "Book.h"
using namespace std;


class Library {
   vector<Book> books;

public:
    Library() {  }
    void addBook(); 
    void displayAll() ;
    void searchByTitle() ;
    void searchByAuthor() ; 
    void issueBook(); 
    void returnBook() ;
};


void Library :: returnBook() {
        int id;
        cout << "Enter ID: ";
        cin >> id;

        for (int i = 0; i < books.size(); i++) {
            if (books[i].getId() == id) {
                books[i].giveBack();
                return;
            }
        }
}


void Library :: searchByTitle() {
    string key;
    cin.ignore();
    cout << "Enter title: ";
    getline(cin, key);

    for (int i = 0; i < books.size(); i++) {
        if (books[i].getTitle() == key) {
            books[i].show();
            return;
            }
    }
        cout << "Not found\n";
}



void Library:: searchByAuthor() {
        string key;
        cin.ignore();
        cout << "Enter Author: ";
        getline(cin, key);

        for (int i = 0; i < books.size(); i++) {
            if (books[i].getAuthor() == key) {
                books[i].show();
                return;
            }
        }
        cout << "Not found\n";
}


void Library::issueBook() {
    int id;
    cout << "Enter ID: ";
    cin >> id;

    for (int i = 0; i < books.size(); i++) {
        if (books[i].getId() == id) {
            books[i].issue();
            return;
        }
    }
}


void Library::addBook() {
    int id;
    string t, a;

    cout << "Enter ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, t);

    cout << "Enter Author: ";
    getline(cin, a);

    books.push_back(Book(id, t, a)); 
}


void Library::displayAll() {
    for (int i = 0; i < books.size(); i++)
        books[i].show();
}


int main() {
    Library lib;
    int choice;

    while (true) {
        cout << "\n~~~~ LIBRARY SYSTEM ~~~~\n";
        cout << "1. Add Book\n";
        cout << "2. Display All\n";
        cout << "3. Search\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";

        cin >> choice;

        switch (choice) {
        case 1:
            lib.addBook();
            break;

        case 2:
            lib.displayAll();
            break;

        case 3:
         int ch;
         cout<<"1.By Author\n 2.By Title\n";
         cin>>ch;
         if(ch==1)
         {
            lib.searchByAuthor();
         }
         else
         {
            lib.searchByTitle();
         }
            break;

        case 4:
            lib.issueBook();
            break;

        case 5:
            lib.returnBook();
            break;

        case 6:
            return 0;

        default:
            cout << "Invalid choice\n";
        }
    }
}