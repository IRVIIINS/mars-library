#ifndef ADMIN_H
#define ADMIN_H

#include <string>
#include <iostream>
using namespace std;

class Admin {
private:
    string name;
    int ID;
    int yearsWithLibrary;
    float salary;

public:
    // Constructor
    Admin(string name, int ID, int yearsWithLibrary, float salary);

    // Getter methods
    string getName();
    int getID();
    int getYearsWithLibrary();
    float getSalary();

    // Setter methods
    void setName(string name);
    void setID(int ID);
    void setYearsWithLibrary(int yearsWithLibrary);
    void setSalary(float salary);

    // Admin-specific operations
    void addWorker();
    void removeWorker();
    void rewardWorker();
};

#endif // ADMIN_H
