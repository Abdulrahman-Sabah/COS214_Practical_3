#include "TeacherUser.h"
#include "Users.h"
#include "ChatRoom.h"
using namespace std;
#include <iostream>

TeacherUser::TeacherUser(const std::string &name, ChatRoom *room) : Users(name)
{
    this->chatRooms = room;
}

TeacherUser::~TeacherUser()
{
    //empty
}

void TeacherUser::send(std::string message, ChatRoom *room)
{
    Users::send(message, room);
}

void TeacherUser::receive(std::string message, Users fromUser, ChatRoom *room)
{
    Users::receive(message, fromUser, room);
    cout << "[TEACHER INBOX] " << fromUser.getName() << " -> " << getName() << ": " << message << '\n';
}

void TeacherUser::askQuestion(ChatRoom *room, const std::string &question)
{
    room->sendMessage("(QUESTION) " + question, this);
}
