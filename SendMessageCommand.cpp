#include "SendMessageCommand.h"
#include "ChatRoom.h" 

SendMessageCommand::SendMessageCommand(ChatRoom* room, Users* user, const std::string& msg):Command(room, user, msg) {}

void SendMessageCommand::execute() 
{

    chatRoom->sendMessage(message, fromUser);
    
}   
