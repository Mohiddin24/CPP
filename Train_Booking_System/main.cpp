#include<iostream>
#include"UserRegistration.hpp"

int main()
{
DataBaseManager db_manager;
db_manager.LoadFromDataBase();

std ::string name;
std::string password;

std::cout<<"enter the username\n";
std::cin>> name;

UserRegistration user_register(db_manager);

if(user_register.ValidateTheUser(name))
{
    std::cout<<"userfound\n";
}
else {
    std::cout<<"user not found\n";
}
    
}