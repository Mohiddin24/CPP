#include"UserRegistration.hpp"

bool UserRegistration::ValidateTheUser(std::string & username)
{
   for(auto & name : userdata)
   {
    if (name.first == username)
    {
        return true;
    }
   }
   return false;
}

bool UserRegistration::registerTheUser(std::string &username, std::string &password)
{
  userdata.insert(std::make_pair(username,password));
}