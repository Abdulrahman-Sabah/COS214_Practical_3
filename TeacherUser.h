#ifndef TEACHER_USER_H
#define TEACHER_USER_H

#include "Users.h"
#include <string>

class ChatRoom;

class TeacherUser : public Users 
{
public:
    TeacherUser(const std::string& name, const std::string& pwd = "", ChatRoom* room = nullptr);
    ~TeacherUser() ;
    void send(const std::string& message, ChatRoom* room);
    void receive(const std::string& message, const Users& fromUser, ChatRoom* room) ;
    void askQuestion(ChatRoom* room, const std::string& question);
};

#endif
