#include <iostream>
#include <fstream> // For file I/O
#include "Book.h"
#include "UserClass.h"
#include "Admin.h"
#include "Reward.h"
#include "Library.h"
#include "TransactionReport.h"

using namespace std;

// Function to display the menu
void displayMenu() {
    cout << "*******************************************" << endl;
    cout << "*          Library Management System      *" << endl;
    cout << "*******************************************" << endl;
    cout << "1. Add User" << endl;
    cout << "2. Add Book" << endl;
    cout << "3. Remove User" << endl;
    cout << "4. Remove Book" << endl;
    cout << "5. Search Books" << endl;
    cout << "6. Run Transaction Report" << endl;
    cout << "7. Reward Users" << endl;
    cout << "8. Reward Admins" << endl;
    cout << "9. Exit" << endl;
    cout << "Enter your choice: ";
}

// Function to save library data to a file
void saveLibraryData(const Library& library) {
    ofstream outFile("library_data.txt");
    if (outFile.is_open()) {
        // Save user data
        for (User* user : library.getUsers()) {
            outFile << "User: " << user->getName() << "," << user->getId() << endl;
        }
        // Save book data
        for (Book* book : library.getBooks()) {
            outFile << "Book: " << book->getTitle() << "," << book->getGenre() << "," << book->getAuthor() << "," << book->getSize() << "," << book->getId() << endl;
        }
        outFile.close();
        cout << "Library data saved successfully." << endl;
    } else {
        cout << "Unable to open file for saving library data." << endl;
    }
}

// Function to load library data from a file
void loadLibraryData(Library& library) {
    ifstream inFile("library_data.txt");
    if (inFile.is_open()) {
        string line;
        while (getline(inFile, line)) {
            // Parse line to extract user or book data
            string type = line.substr(0, line.find(':'));
            string data = line.substr(line.find(':') + 1);
            if (type == "User") {
                string name = data.substr(0, data.find(','));
                int id = stoi(data.substr(data.find(',') + 1));
                User* user = new User(name, id);
                library.addUser(user);
            } else if (type == "Book") {
                string title = data.substr(0, data.find(','));
                data = data.substr(data.find(',') + 1);
                string genre = data.substr(0, data.find(','));
                data = data.substr(data.find(',') + 1);
                string author = data.substr(0, data.find(','));
                data = data.substr(data.find(',') + 1);
                int size = stoi(data.substr(0, data.find(',')));
                int id = stoi(data.substr(data.find(',') + 1));
                Book* book = new Book(title, genre, author, size, id);
                library.addBook(book);
            }
        }
        inFile.close();
        cout << "Library data loaded successfully." << endl;
    } else {
        cout << "Unable to open file for loading library data. Starting with empty library." << endl;
    }
}

int main() {
    // Create library
    Library library("My Library", 1000, 10000);

    // Load library data from file
    loadLibraryData(library);

    int choice;
    do {
        displayMenu();
        cin >> choice;

        switch (choice) {
            case 1: {
                // Add User
                string name;
                int id;
                cout << "Enter user name: ";
                cin >> name;
                cout << "Enter user ID: ";
                cin >> id;
                User* user = new User(name, id);
                library.addUser(user);
                cout << "User added successfully!" << endl;
                break;
            }
            case 2: {
                // Add Book
                string title, genre, author;
                int size, id;
                cout << "Enter book title: ";
                cin.ignore();
                getline(cin, title);
                cout << "Enter book genre: ";
                getline(cin, genre);
                cout << "Enter book author: ";
                getline(cin, author);
                cout << "Enter book size (pages): ";
                cin >> size;
                cout << "Enter book ID: ";
                cin >> id;
                Book* book = new Book(title, genre, author, size, id);
                library.addBook(book);
                cout << "Book added successfully!" << endl;
                break;
            }
            case 3: {
                // Remove User
                int id;
                cout << "Enter user ID to remove: ";
                cin >> id;
                library.removeUser(id);
                cout << "User removed successfully!" << endl;
                break;
            }
            case 4: {
                // Remove Book
                int id;
                cout << "Enter book ID to remove: ";
                cin >> id;
                library.removeBook(id);
                cout << "Book removed successfully!" << endl;
                break;
            }
            case 5: {
                // Search Books
                string keyword;
                cout << "Enter search keyword: ";
                cin.ignore();
                getline(cin, keyword);
                library.searchBooks(keyword);
                break;
            }
            case 6: {
                // Run Transaction Report
                // Placeholder for demonstration
                cout << "Transaction report placeholder." << endl;
                break;
            }
            case 7: {
                // Reward Users
                // Placeholder for demonstration
                cout << "Rewarding users placeholder." << endl;
                break;
            }
            case 8:  {
                // Reward Admins
                Reward* adminReward = new AdminReward();
                adminReward->giveReward();
                delete adminReward;
                break;
            }
            case 9:
                // Exit
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 9);

    return 0;
}
