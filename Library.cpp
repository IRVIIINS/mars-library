 #include "Library.h"
 #include <algorithm> // For std::transform
 #include <cctype>    // For std::tolower

 Library::Library(string name, int totalBooks, int totalBandwidth) {
     this->name = name;
     this->totalBooks = totalBooks;
     this->totalBandwidth = totalBandwidth;
 }

 Library::~Library() {
     // Free memory for books and users
     for (Book* book : books) {
         delete book;
     }
     for (User* user : users) {
         delete user;
     }
 }

 string Library::getName() { return name; }
 void Library::setName(string name) { this->name = name; }
 int Library::getTotalBooks() { return totalBooks; }
 void Library::setTotalBooks(int totalBooks) { this->totalBooks = totalBooks; }
 int Library::getTotalBandwidth() { return totalBandwidth; }
 void Library::setTotalBandwidth(int totalBandwidth) { this->totalBandwidth = totalBandwidth; }

 void Library::addBook(Book* book) {
     if (book == nullptr) {
         cout << "Cannot add null book." << endl;
         return;
     }
     // Check for duplicate book ID before adding
     auto it = find_if(books.begin(), books.end(), [book](Book* b) { return b->getId() == book->getId(); });
     if (it != books.end()) {
         cout << "Book with ID " << book->getId() << " already exists." << endl;
         return;
     }
     books.push_back(book);
 }

 void Library::removeBook(int id) {
     auto it = find_if(books.begin(), books.end(), [id](Book* book) { return book->getId() == id; });
     if (it != books.end()) {
         delete *it;
         books.erase(it);
     } else {
         cout << "Book with ID " << id << " not found." << endl;
     }
 }

 void Library::addUser(User* user) {
     if (user == nullptr) {
         cout << "Cannot add null user." << endl;
         return;
     }
     // Check for duplicate user ID before adding
     auto it = find_if(users.begin(), users.end(), [user](User* u) { return u->getId() == user->getId(); });
     if (it != users.end()) {
         cout << "User with ID " << user->getId() << " already exists." << endl;
         return;
     }
     users.push_back(user);
 }

 void Library::removeUser(int id) {
     auto it = find_if(users.begin(), users.end(), [id](User* user) { return user->getId() == id; });
     if (it != users.end()) {
         delete *it;
         users.erase(it);
     } else {
         cout << "User with ID " << id << " not found." << endl;
     }
 }

 void Library::searchBooks(string keyword) {
     cout << "Searching for books with keyword: " << keyword << endl;
     // Convert the keyword to lowercase for case-insensitive search
     transform(keyword.begin(), keyword.end(), keyword.begin(), [](unsigned char c) { return tolower(c); });
     for (Book* book : books) {
         string title = book->getTitle();
         string author = book->getAuthor();
         // Convert title and author to lowercase for comparison
         transform(title.begin(), title.end(), title.begin(), [](unsigned char c) { return tolower(c); });
         transform(author.begin(), author.end(), author.begin(), [](unsigned char c) { return tolower(c); });
         if (title.find(keyword) != string::npos || author.find(keyword) != string::npos) {
             cout << "Title: " << book->getTitle() << ", Author: " << book->getAuthor() << endl;
         }
     }
 }
