#include "AdminUser.h"
#include "Users.h"
#include "ChatRoom.h"
using namespace std;
#include <iostream>

AdminUser::AdminUser(const std::string& name, const std::string& pwd, ChatRoom* room) 
         : Users(name, pwd)
{
    if (room) addChatRoom(room);
}

AdminUser::~AdminUser()
{
    //empty
}

void AdminUser::send(const std::string& message, ChatRoom* room)
{
    Users::send(message, room);
}

void AdminUser::receive(const std::string& message, const Users& fromUser, ChatRoom* room)
{
    Users::receive(message, fromUser, room);
    std::cout << "[ADMIN NOTIFY] " << getName() << " saw: " << message << "\n";
}

void AdminUser::kick(ChatRoom* room, Users* User)
{
    if (!room || !User) return;
    room->removeUser(User);
    room->sendMessage("(ADMIN ACTION) Kicked user: " + User->getName(), this);
}