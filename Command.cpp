/**
 * @file Command.cpp
 * @brief Implements the Command class, which encapsulates a user action or message
 *        to be executed within a chat room.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#include "Command.h"

/**
 * @brief Construct a new Command object.
 * 
 * @param room Pointer to the chat room where the command will be executed.
 * @param user Pointer to the user who issued the command.
 * @param msg  The message or action associated with the command.
 */
Command::Command(ChatRoom* room, Users* user, const std::string& msg):chatRoom(room), fromUser(user), message(msg) {}

/**
 * @brief Destroy the Command object.
 * 
 */
Command::~Command()
{
    // empty
}
