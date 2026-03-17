#ifndef TRAIN_BOOKING_SYSTEM_USER_MODEL_HPP
#define TRAIN_BOOKING_SYSTEM_USER_MODEL_HPP

#include <vector>
#include "User.hpp"
#include "Result.hpp"

class UserModel {
    public:
    std::vector<User> users;
    uint32_t loggedinUserId = -1;

    static int nextId;
    bool isLoggedIn() const;
    User* currentUser();
    Result<User> registerUser(const std::string& name,
                             const std::string& email,
                             const std::string& phone,
                             const std::string& password);

    Result<User> login(const std::string& email, const std::string& password);
    Result<bool> logout();
    Result<User> editProfile(const std::string& newName, const std::string& newPhone);
    Result<bool> changePassword(const std::string& oldPassword, const std::string& newPassword, const std::string& confirmPassword);
};

#endif //TRAIN_BOOKING_SYSTEM_USER_MODEL_HPP