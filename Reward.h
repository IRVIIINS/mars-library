Reward.h
#ifndef REWARD_H
#define REWARD_H

#include <iostream>
#include <fstream>
#include <vector>
#include "UserClass.h"
#include "Admin.h"

using namespace std;

// Base class for rewards
class Reward {
public:
    virtual void giveReward(User* user) = 0;
    virtual void giveReward(Admin* admin) = 0;
    virtual ~Reward() {}
};

// Reward for common users
class UserReward : public Reward {
public:
    virtual void giveReward(User* user) override;
    virtual void giveReward(Admin* admin) override;
};

// Reward for admins
class AdminReward : public Reward {
public:
    virtual void giveReward(User* user) override;
    virtual void giveReward(Admin* admin) override;
};

#endif // REWARD_H
