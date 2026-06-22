#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>
using namespace std;

class Book {
    int id;
    string title, author;
    bool issued;

public:
    Book();
    Book(int, string, string);

    int getId();
    string getTitle();
    string getAuthor();

    void issue();
    void giveBack();
    void show();
};

Book::Book() {
    id = 0;
    issued = false;
}

Book::Book(int i, string t, string a) {
    id = i;
    title = t;
    author = a;
    issued = false;
}

int Book::getId() { return id; }
string Book::getTitle() { return title; }
string Book::getAuthor() { return author; }

void Book::issue() {
    if (!issued) {
        issued = true;
        cout << "Book issued\n";
    } else {
        cout << "Already issued\n";
    }
}

void Book::giveBack() {
    if (issued) {
        issued = false;
        cout << "Book returned\n";
    } else {
        cout << "Not issued\n";
    }
}

void Book::show() {
    cout << id << " | " << title << " | " << author
         << " | " << (issued ? "Issued" : "Available") << endl;
}

#endif