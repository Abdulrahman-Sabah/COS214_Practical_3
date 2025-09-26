#include "SendMessageCommand.h"
#include "ChatRoom.h" 

SendMessageCommand::SendMessageCommand(ChatRoom* room, Users* user, const std::string& msg)
                  : Command(room, user, msg) {}

SendMessageCommand::~SendMessageCommand() {}

void SendMessageCommand::execute() 
{
    if (chatRoom && fromUser) chatRoom->sendMessage(message, fromUser);
}   
