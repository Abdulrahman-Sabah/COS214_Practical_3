#include "LogMessageCommand.h"
#include "ChatRoom.h"

LogMessageCommand::LogMessageCommand(ChatRoom* room, Users* user, const std::string& msg)
                 : Command(room, user, msg) {}

LogMessageCommand::~LogMessageCommand() {}

void LogMessageCommand::execute() 
{
  
    chatRoom->saveMessage(message, fromUser);
    
}
