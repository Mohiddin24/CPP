#include<map>

class DataBaseManager
{
    private :
    std::map<std::string, std::string> userdata;
    
    public:
      void LoadFromDataBase();
      void WriteToDatabase();
      std::map<std::string, std::string> getuserdata();

};