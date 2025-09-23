
#include <string>
#include <vector>
using namespace std;

class Users;

class ChatRoom 
{

protected:
    Users* users;  
    string* chatHistory;   

public:
    ChatRoom(std::string name);
    virtual ~ChatRoom() = 0;
    virtual void registerUser(Users* user) = 0;
    virtual void removeUser(Users* user) = 0;
    virtual void sendMessage(const std::string& message, Users* fromUser) = 0;  
    virtual void saveMessage(const std::string& message, Users* fromUser) = 0;

};