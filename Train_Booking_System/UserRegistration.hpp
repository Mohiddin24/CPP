#include<map>

class UserRegistration {

    private:
    std::map<std::string, std::string> userdata;

    public :
    bool ValidateTheUser(std::string & username);

    bool registerTheUser(std::string &username, std::string &password);
};