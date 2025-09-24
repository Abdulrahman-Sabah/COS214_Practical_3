#ifndef DOGORITHM_H
#define DOGORITHM_H

#include "ChatRoom.h"
#include <string>
#include <vector>

class Users;

class Dogorithm : public ChatRoom 
{
private:
    std::vector<Users*> members;
    std::vector<std::string> history;
public:
    Dogorithm(); 
    ~Dogorithm();
    void registerUser(Users* user);
    void removeUser(Users* user);
    void sendMessage(const std::string& message, Users* fromUser);
    void saveMessage(const std::string& message, Users* fromUser);
};

#endif