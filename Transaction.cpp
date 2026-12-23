#include "Transaction.h"

int Transaction::nextId = 1; // Initialize static variable

// Constructor
Transaction::Transaction(User* user, Book* book, string date, string type) {
    this->id = nextId++;
    this->user = user;
    this->book = book;
    this->date = date;
    this->type = type;
}

// Getters
int Transaction::getId() { return id; }
User* Transaction::getUser() { return user; }
Book* Transaction::getBook() { return book; }
string Transaction::getDate() { return date; }
string Transaction::getType() { return type; }

// Setters
void Transaction::setUser(User* user) { this->user = user; }
void Transaction::setBook(Book* book) { this->book = book; }
void Transaction::setDate(string date) { this->date = date; }
void Transaction::setType(string type) { this->type = type; }
