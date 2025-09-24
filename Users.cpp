#include "Users.h"
#include "ChatRoom.h"
#include "Command.h"
#include <algorithm>
#include <iostream>
using namespace std;


Users::Users(const std::string& n, const std::string& pwd)
     : chatRooms(), name(n), password(pwd), commandQueue() {}

Users::~Users()
{
    for (auto* c : commandQueue) delete c;
    commandQueue.clear();
}   

const std::string& Users::getName() const
{
    return name;
}

bool Users::checkPassword(const std::string& pwd) const 
{ 
    return pwd == password; 
}

void Users::send(const std::string& message, ChatRoom* room)
{
    if (room){
        room->sendMessage(message, this);
    }
}

void Users::receive(const std::string& message, const Users& fromUser, ChatRoom* room)
{
    std::cout << "[" << name << " inbox] " << fromUser.getName() << " -> " << name << ": " << message << "\n";
}

void Users::addCommand(Command* c)
{ 
    if(c) 
    {
        commandQueue.push_back(c); 
    }
}

void Users::executeAll()
{
    for (auto* c : commandQueue)
    { 
        if (c) c->execute(); 
        delete c; 
    }
    commandQueue.clear();
}

void Users::addChatRoom(ChatRoom* room) 
{
    if (!room) return;
    if (std::find(chatRooms.begin(), chatRooms.end(), room) == chatRooms.end())
        chatRooms.push_back(room);
}

void Users::removeChatRoom(ChatRoom* room) 
{
    chatRooms.erase(std::remove(chatRooms.begin(), chatRooms.end(), room), chatRooms.end());
}
