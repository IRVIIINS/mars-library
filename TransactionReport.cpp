TransactionReport.cpp
#include "TransactionReport.h"

TransactionReport::TransactionReport() {}

void TransactionReport::addTransaction(User* user, Book* book, string date, string type) {
    Transaction* newTransaction = new Transaction(user, book, date, type);
    transactions.push_back(newTransaction);
}

void TransactionReport::printTransactionReport(User* currentUser, string startDate, string endDate) {
    cout << "Transaction Report for User: " << currentUser->getUsername() << endl;
    cout << "---------------------------------------------" << endl;

    int totalBooksRead = 0;
    // Assuming Bandwidth used and other metrics would also be calculated here

    // Loop through transactions
    for (Transaction* transaction : transactions) {
        // Check if the transaction belongs to the current user and falls within the specified date range
        if (transaction->getUser()->getUserId() == currentUser->getUserId() &&
            transaction->getDate() >= startDate && transaction->getDate() <= endDate) {
            // Print transaction details
            cout << "Transaction ID: " << transaction->getId() << endl;
            cout << "Book Title: " << transaction->getBook()->getTitle() << endl;
            cout << "Date: " << transaction->getDate() << endl;
            cout << "Type: " << transaction->getType() << endl;
            cout << "---------------------------------------------" << endl;

            totalBooksRead++;
        }
    }

    // Print grand totals
    cout << "Grand Totals" << endl;
    cout << "Total Books Read: " << totalBooksRead << endl;
    // Add other metrics if needed
}
