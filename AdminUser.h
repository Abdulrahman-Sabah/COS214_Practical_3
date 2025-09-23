#ifndef ADMIN_USER_H
#define ADMIN_USER_H

#include <string>
#include "Users.h"

class ChatRoom;

class AdminUser : public Users 
{
public:
    AdminUser(const std::string& name, ChatRoom* room);
    ~AdminUser();
    void send(const std::string& message) ;
    void receive(std::string message, Users fromUser, ChatRoom* room);
    void kick(ChatRoom* room, Users* User);
};

#endif 
