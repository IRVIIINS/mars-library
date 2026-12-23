#ifndef TRANSACTION_H
#define TRANSACTION_H

#include "User.h"
#include "Book.h"
#include <string>

// Transaction class to manage transactions between users and books
class Transaction {
private:
    static int nextId; // Static variable to generate unique transaction IDs
    int id;
    User* user;
    Book* book;
    string date;
    string type;

public:
    // Constructor
    Transaction(User* user, Book* book, string date, string type);

    // Getters
    int getId();
    User* getUser();
    Book* getBook();
    string getDate();
    string getType();

    // Setters
    void setUser(User* user);
    void setBook(Book* book);
    void setDate(string date);
    void setType(string type);
};

#endif // TRANSACTION_H