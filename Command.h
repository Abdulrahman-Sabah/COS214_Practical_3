/**
 * @file Command.h
 * @brief Implements the Command class, which encapsulates a user action or message
 *        to be executed within a chat room.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */

#ifndef COMMAND_H
#define COMMAND_H

#include <string>

class ChatRoom;
class Users;

/**
 * @class Command
 * @brief Abstract base class for encapsulating actions in the chat system.
 * @details Defines the interface for all concrete commands. Each command
 *          represents an action (e.g., sending or logging a message) that can
 *          be executed in the context of a chat room by a specific user.
 */
class Command
{
protected:
    ChatRoom *chatRoom;
    Users *fromUser;
    std::string message;

public:
    /**
     * @brief Construct a new Command object.
     *
     * @param room Pointer to the chat room where the command will be executed.
     * @param user Pointer to the user who issued the command.
     * @param msg  The message or action associated with the command.
     */
    Command(ChatRoom *room, Users *user, const std::string &msg);
    /**
     * @brief Destroy the Command object.
     *
     */
    virtual ~Command();
    /**
     * @brief Execute the command.
     * @details Pure virtual function that must be implemented by concrete commands.
     *          Defines the specific behavior of the command (e.g., sending a message
     *          or logging it to history).
     */
    virtual void execute() = 0;
};

#endif