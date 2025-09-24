#ifndef LOGMESSAGECOMMAND_H
#define LOGMESSAGECOMMAND_H

#include "Command.h"

class LogMessageCommand : public Command {
public:
    LogMessageCommand(ChatRoom* room, Users* user, const std::string& msg);
    ~LogMessageCommand();
    void execute();
};

#endif