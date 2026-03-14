#include<iostream>
#include"UserRegistration.hpp"

int main()
{
   UserRegistration data;
   std ::string name;
   std::string password;

   std::cout<<"enter the username\n";
   std::cin>> name;

   if(data.ValidateTheUser(name))
   {
    std::cout<<"hi bro\n";
   }
   else {
    std::cout<<"you are not registered but i will register u now\n";
    std::cout<<"enter a password\n";
    std::cin>>password;
    data.registerTheUser(name,password);
   }

    
}