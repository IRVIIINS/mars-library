#ifndef TRANSACTIONREPORT_H
#define TRANSACTIONREPORT_H

#include <iostream>
#include <vector>
#include <fstream>
#include "Transaction.h"
#include "Admin.h" // Assuming you have an Admin class inheriting from User
#include "User.h"

using namespace std;

class TransactionReport {
private:
    vector<Transaction*> transactions;

public:
    TransactionReport();

    // Function to add a transaction
    void addTransaction(User* user, Book* book, string date, string type);

    // Function to print transaction report
    void printTransactionReport(User* currentUser, string startDate, string endDate);
};

#endif // TRANSACTIONREPORT_H
