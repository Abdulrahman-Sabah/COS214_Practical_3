#include "AdminUser.h"
#include "Users.h"
#include "ChatRoom.h"
using namespace std;
#include <iostream>

AdminUser::AdminUser(const std::string &name, ChatRoom *room) : Users(name)
{
    this->chatRooms = room;
}

AdminUser::~AdminUser()
{
    //empty
}

void AdminUser::send(const std::string &message)
{
    Users::send(message, chatRooms);
}

void AdminUser::receive(std::string message, Users fromUser, ChatRoom *room)
{
    Users::receive(message, fromUser, room);
}

void AdminUser::kick(ChatRoom *room, Users *User)
{
    room->removeUser(User);
    room->sendMessage("(ADMIN ACTION) Kicked user: " + User->getName(), this);
}