#include "Models/UserModel.hpp"
#include "utils.hpp"

using namespace std;

int UserModel::nextId = 1001;

bool UserModel::isLoggedIn()const {
    return loggedinUserId != -1;
}

User* UserModel::currentUser() {
    for (auto& u : users)
        if (u.id == loggedinUserId) return &u;
    return nullptr;
}

Result<User> UserModel::registerUser(const string&name, const string& email,
                                        const string& phone, const string& password) {
    if(name.empty()) {
        return Result<User>::fail("Name cannot be empty");
    }
    if(!isValidEmail(email)) {
        return Result<User>::fail("Invalid email format");
    }
    if(!isValidPhone(phone)) {
        return Result<User>::fail("Phone must be at least 10 digits");
    }
    if(password.length() < 6) {
        return Result<User>::fail("Password must be at least 6 characters");
    }
    for(auto& u : users){
        if(u.email == email) {
            return Result<User>::fail("Email already registered");
        }
    }

    User newUser;
    newUser.id = nextId++;
    newUser.name = name;
    newUser.email = email;
    newUser.password = password;
    newUser.createdAt = currentDateTime();
    users.push_back(newUser);
    return Result<User>::success(users.back());
}

Result<User> UserModel::login(const string& email, const string& password) {
    if(isLoggedIn()) {
        return Result<User>::fail("Already logged in");
    }
    for(auto& u : users) {
        if(u.email == email) {
            if(u.password == password) {
                loggedinUserId = u.id;
                return Result<User>::success(u);
            }
            return Result<User>::fail("Incorrect password");
            
        }
    }
    return Result<User>::fail("Email not found");
}

Result<bool> UserModel::logout() {
    if(!isLoggedIn()) {
        return Result<bool>::fail("No user is logged in");
    }
    loggedinUserId = -1;
    return Result<bool>::success(true);
}

Result<User> UserModel::editProfile(const string& newName, const string& newPhone) {
    User* u = currentUser();
    if(!u) {
        return Result<User>::fail("No user is logged in");
    }
    if(newName.empty()) {
        return Result<User>::fail("Name cannot be empty");
    }
    if(!isValidPhone(newPhone)) {
        return Result<User>::fail("Phone must be at least 10 digits");
    }
    u->name = newName;
    u->phone = newPhone;
    return Result<User>::success(*u);
}

Result<bool> UserModel::changePassword(const string& oldPwd, const string& newPwd, const string& confirmPwd) {
    User * u = currentUser();
    if(!u) {
        return Result<bool>::fail("No user is logged in");
    }
    if(u->password != oldPwd) {
        return Result<bool>::fail("Old password is incorrect");
    }
    if(newPwd.length() < 6) {
        return Result<bool>::fail("New password must be at least 6 characters");
    }
    if(newPwd != confirmPwd) {
        return Result<bool>::fail("New password and confirm password do not match");
    }
    if(newPwd == oldPwd) {
        return Result<bool>::fail("New password cannot be the same as old password");
    }
    u->password = newPwd;
    return Result<bool>::success(true);
}