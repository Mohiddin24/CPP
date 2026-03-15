#include"DataBaseManager.hpp"
#include <fstream>
#include <iostream>
#include <string>

using namespace std;

void DataBaseManager::LoadFromDataBase()
{
  std::ifstream file("UserData.txt");
  std::string line;

  while(std::getline(file,line))
  {
    auto index = line.find(":");
    auto element = std::make_pair(line.substr(0, index), line.substr(index + 1, line.size()));
    userdata.insert(element);
    
  }
}

std::map<std::string, std::string> DataBaseManager::getuserdata()
{
  return userdata;
}