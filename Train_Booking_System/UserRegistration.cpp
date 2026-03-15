#include"UserRegistration.hpp"

bool UserRegistration::ValidateTheUser(std::string & username)
{
   std::map<std::string, std::string>  userdata = db_manager.getuserdata();
   for(auto & name : userdata)
   {
    if (name.first == username)
    {
        return true;
    }
   }
   return false;
}
