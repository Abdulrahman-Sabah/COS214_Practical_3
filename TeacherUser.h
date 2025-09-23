#ifndef TEACHER_USER_H
#define TEACHER_USER_H

#include "Users.h"
#include <string>

class ChatRoom;

class TeacherUser : public Users 
{
public:
    TeacherUser(const std::string& name, ChatRoom* room);
    ~TeacherUser() ;
    void send(std::string message, ChatRoom* room);
    void receive(std::string message, Users fromUser, ChatRoom* room) ;
    void askQuestion(ChatRoom* room, const std::string& question);
};

#endif
