#include "TeacherUser.h"
#include "Users.h"
#include "ChatRoom.h"
using namespace std;
#include <iostream>

TeacherUser::TeacherUser(const std::string& name, const std::string& pwd, ChatRoom* room) 
           : Users(name, pwd)
{
    if (room) addChatRoom(room);
}

TeacherUser::~TeacherUser()
{
    //empty
}

void TeacherUser::send(const std::string& message, ChatRoom* room)
{
    Users::send(message, room);
}

void TeacherUser::receive(const std::string& message, const Users& fromUser, ChatRoom* room)
{
    Users::receive(message, fromUser, room);
    cout << "[TEACHER INBOX] " << fromUser.getName() << " -> " << getName() << ": " << message << '\n';
}

void TeacherUser::askQuestion(ChatRoom* room, const std::string& question)
{
    if (!room) return;
    room->sendMessage("(QUESTION) " + question, this);
}
