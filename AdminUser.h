#ifndef ADMIN_USER_H
#define ADMIN_USER_H

#include <string>
#include "Users.h"

class ChatRoom;

class AdminUser : public Users 
{
public:
    AdminUser(const std::string& name, const std::string& pwd = "", ChatRoom* room = nullptr);
    ~AdminUser();
    void send(const std::string& message, ChatRoom* room);
    void receive(const std::string& message, const Users& fromUser, ChatRoom* room);
    void kick(ChatRoom* room, Users* User);
};

#endif 
