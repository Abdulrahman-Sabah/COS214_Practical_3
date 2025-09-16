
    
#include "Users.h"
#include "ChatRoom.h"
#include "Command.h"
#include <iostream>
using namespace std;


Users::Users(const std::string& n)
{
    this->name = n;
}

Users::~Users()
{
    //empty
}   

string Users::getName() const
{
    return name;
}

void Users::send(string message, ChatRoom* room)
{
    room->sendMessage(message, this);
}

void Users::receive(string message, Users fromUser, ChatRoom* room)
{
    cout << "[Users::receive] " << name << " got: " << message << "\n";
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
        c->execute(); 
        delete c; 
    }
    commandQueue.clear();
}
