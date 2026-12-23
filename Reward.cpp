Reward.cpp
#include "Reward.h"

void UserReward::giveReward(User* user) {
    // Implement rewards for users
    cout << "Congratulations " << user->getName() << "! You have received a free gift card for your library tenure." << endl;
    // Additional rewards can be implemented here
}

void UserReward::giveReward(Admin* admin) {
    // Do nothing, as admins cannot receive user rewards
}

void AdminReward::giveReward(User* user) {
    // Do nothing, as users cannot receive admin rewards
}

void AdminReward::giveReward(Admin* admin) {
    // Implement rewards for admins based on tenure
    int years = admin->getYearsWithLibrary();
    if (years >= 5) {
        cout << "Congratulations " << admin->getName() << "! You have received a free book for your " << years << " years of service." << endl;
    } else if (years >= 3) {
        cout << "Congratulations " << admin->getName() << "! You have received extra check-out bandwidth for your " << years << " years of service." << endl;
    } else {
        cout << "Congratulations " << admin->getName() << "! You have received a special reward for your " << years << " years of service." << endl;
    }
    // Additional rewards can be implemented here
}
