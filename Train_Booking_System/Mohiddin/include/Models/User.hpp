#ifndef TRAIN_BOOKING_SYSTEM_USER_H
#define TRAIN_BOOKING_SYSTEM_USER_H

#include <iostream>
#include <string.h>

using namespace std;



class User {
    public:
    uint32_t id = 0U;
    string name;
    string email;
    string phone;
    string password;
    string createdAt;

    bool isValid() const {
        return id > 0 && !email.empty(); 
    }
};

#endif //TRAIN_BOOKING_SYSTEM_USER_H