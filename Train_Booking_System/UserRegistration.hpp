#include<map>
#include"DataBaseManager.hpp"

class UserRegistration {

    private:
    DataBaseManager &db_manager;

    public :
    UserRegistration(DataBaseManager &db_manager) : db_manager(db_manager)
    {

    }
    bool ValidateTheUser(std::string & username);

    bool registerTheUser(std::string &username, std::string &password);
};