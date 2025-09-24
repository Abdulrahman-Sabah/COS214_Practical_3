#ifndef SENDMESSAGECOMMAND_H
#define SENDMESSAGECOMMAND_H

#include "Command.h"

class SendMessageCommand : public Command 
{
public:
    SendMessageCommand(ChatRoom* room, Users* user, const std::string& msg);
    ~SendMessageCommand();
    void execute() ;
};

#endif