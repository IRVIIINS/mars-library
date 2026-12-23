#ifndef LIBRARY_H
#define LIBRARY_H

#include <iostream>
#include <string>
#include <vector>
#include "Book.h"
#include "UserClass.h"

using namespace std;

class Library {
private:
    string name;
    int totalBooks;
    int totalBandwidth;
    vector<Book*> books;
    vector<User*> users;

public:
    Library(string name, int totalBooks, int totalBandwidth);
    ~Library();

    // Getters and setters
    string getName();
    void setName(string name);
    int getTotalBooks();
    void setTotalBooks(int totalBooks);
    int getTotalBandwidth();
    void setTotalBandwidth(int totalBandwidth);

    // Functions for staff tasks
    void addBook(Book* book);
    void removeBook(int id);
    void addUser(User* user);
    void removeUser(int id);
    void searchBooks(string keyword);
};

#endif // LIBRARY_H
