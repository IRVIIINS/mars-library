#ifndef USER_H
#define USER_H

#include <string>

class User {
private:
    std::string name;
    int age;
    std::string type;

public:
    // Constructor
    User(std::string name, int age);

    // Getters
    std::string getName();
    int getAge();
    std::string getType();

    // Setters
    void setName(std::string name);
    void setAge(int age);
    void setType();

    // Destructor
    ~User();
};

#endif // USER_H
