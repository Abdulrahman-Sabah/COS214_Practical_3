#ifndef COMMAND_H
#define COMMAND_H

#include <string>

class ChatRoom;
class Users;

class Command {
protected:
    ChatRoom*   chatRoom;
    Users*      fromUser;
    std::string message;

public:
    Command(ChatRoom* room, Users* user, const std::string& msg);
    virtual ~Command();
    virtual void execute() = 0; 
};

#endif  