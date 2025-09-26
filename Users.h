#ifndef USERS_H
#define USERS_H

#include <string>
#include <vector>
using namespace std;

class ChatRoom;  
class Command;  

class Users 
{
protected:
    std::vector<ChatRoom*> chatRooms; 
    std::string name;  
    std::string password;   // simple plain text for demo (not secure)     
    std::vector<Command*> commandQueue; 

public:
    Users(const std::string& n = "", const std::string& pwd = "");
    virtual ~Users();
    const std::string& getName() const;
    bool checkPassword(const std::string& pwd) const;
    virtual void send(const std::string& message, ChatRoom* room);
    virtual void receive(const std::string& message, const Users& fromUser, ChatRoom* room);
    void addCommand(Command* command);  
    void executeAll();
    void addChatRoom(ChatRoom* room);
    void removeChatRoom(ChatRoom* room);
};

#endif