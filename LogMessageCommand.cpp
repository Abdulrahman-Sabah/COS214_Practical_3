/**
 * @file LogMessageCommand.cpp
 * @brief Implements the LogMessageCommand class, a concrete command that saves
 *        messages to a chat room's history.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#include "LogMessageCommand.h"
#include "ChatRoom.h"

/**
 * @brief Construct a new LogMessageCommand.
 *
 * Initializes a command with the target chat room, the user who sent
 * the message, and the message content.
 *
 * @param room Pointer to the chat room where the message will be logged.
 * @param user Pointer to the user who issued the command.
 * @param msg  The message content to be logged.
 */
LogMessageCommand::LogMessageCommand(ChatRoom* room, Users* user, const std::string& msg)
                 : Command(room, user, msg) {}

                 
/**
 * @brief Destroy the LogMessageCommand.
 */
LogMessageCommand::~LogMessageCommand() {}

/**
 * @brief Execute the command by saving the message to the chat room.
 *
 * Calls the chat room’s saveMessage() function with the stored message
 * and originating user.
 */
void LogMessageCommand::execute() 
{
  
    chatRoom->saveMessage(message, fromUser);
    
}
