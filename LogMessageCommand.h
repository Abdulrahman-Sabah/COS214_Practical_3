/**
 * @file LogMessageCommand.h
 * @brief Implements the LogMessageCommand class, a concrete command that saves
 *        messages to a chat room's history.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#ifndef LOGMESSAGECOMMAND_H
#define LOGMESSAGECOMMAND_H

#include "Command.h"
/**
 * @class LogMessageCommand
 * @brief Concrete command that logs a message to a chat room.
 * @details Implements the Command interface to encapsulate a "log message" action.
 *          When executed, the message is saved into the chat room’s history
 *          without broadcasting it to all users.
 */
class LogMessageCommand : public Command
{
public:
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
    LogMessageCommand(ChatRoom *room, Users *user, const std::string &msg);
    /**
     * @brief Destroy the LogMessageCommand.
     */
    ~LogMessageCommand();
    /**
     * @brief Execute the command by saving the message to the chat room.
     *
     * Calls the chat room’s saveMessage() function with the stored message
     * and originating user.
     */
    void execute();
};

#endif