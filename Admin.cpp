#include "Admin.h"
#include <iostream>

Admin::Admin(string name, int ID, int yearsWithLibrary, float salary) {
    this->name = name;
    this->ID = ID;
    this->yearsWithLibrary = yearsWithLibrary;
    this->salary = salary;
}

string Admin::getName() { return name; }
void Admin::setName(string name) { this->name = name; }
int Admin::getID() { return ID; }
void Admin::setID(int ID) { this->ID = ID; }
int Admin::getYearsWithLibrary() { return yearsWithLibrary; }
void Admin::setYearsWithLibrary(int yearsWithLibrary) { this->yearsWithLibrary = yearsWithLibrary; }
float Admin::getSalary() { return salary; }
void Admin::setSalary(float salary) { this->salary = salary; }

void Admin::addWorker() {
    // Placeholder implementation to add a worker
    cout << "Worker added successfully." << endl;
}

void Admin::removeWorker() {
    // Placeholder implementation to remove a worker
    cout << "Worker removed successfully." << endl;
}

void Admin::rewardWorker() {
    // Implementation to reward a worker
}
