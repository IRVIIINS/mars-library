#include "User.h"

// Constructor definition
User::User(std::string name, int age) {
    this->name = name;
    this->age = age;
    setType(); // Set user type based on age
}

// Getter method definitions
std::string User::getName() { return name; }
int User::getAge() { return age; }
std::string User::getType() { return type; }

// Setter method definitions
void User::setName(std::string name) { this->name = name; }
void User::setAge(int age) { this->age = age; }
void User::setType() {
    // Determine user type based on age
    if (age < 10) {
        type = "Children";
    } else if (age >= 10 && age <= 17) {
        type = "Teen";
    } else {
        type = "Adult";
    }
}

// Destructor definition
User::~User() {}