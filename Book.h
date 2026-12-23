#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Base class for Book
class Book {


protected:
    string title;
    string genre;
    string author;
    bool available;
    int size;
    int id;

public:
    // Constructor
    Book(string title, string genre, string author, int size, int id);

    // Getters
    string getTitle();
    string getGenre();
    string getAuthor();
    bool isAvailable();
    int getSize();
    int getId();

    // Setters
    void setTitle(string title);
    void setGenre(string genre);
    void setAuthor(string author);
    void setAvailability(bool available);
    void setSize(int size);
    void setId(int id);

    // Print details of the book
    virtual void printDetails();

    // Destructor
    virtual ~Book();
};




#endif // BOOK_H
