/**
 * @file SendMessageCommand.h
 * @brief Implements the SendMessageCommand class, a concrete command that
 *        sends a message from a user to a chat room.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#ifndef SENDMESSAGECOMMAND_H
#define SENDMESSAGECOMMAND_H

#include "Command.h"
/**
 * @class SendMessageCommand
 * @brief Concrete command that sends a message to a chat room.
 * @details Implements the Command interface to encapsulate a "send message" action.
 *          When executed, the command triggers ChatRoom::sendMessage() on the
 *          target chat room with the given user and message.
 */
class SendMessageCommand : public Command
{
public:
    /**
     * @brief Construct a new SendMessageCommand.
     *
     * Initializes a command with the target chat room, the user who will
     * send the message, and the message content.
     *
     * @param room Pointer to the chat room where the message will be sent.
     * @param user Pointer to the user sending the message.
     * @param msg  The message content to send.
     */
    SendMessageCommand(ChatRoom *room, Users *user, const std::string &msg);
    /**
     * @brief Destroy the SendMessageCommand.
     */
    ~SendMessageCommand();
    /**
     * @brief Execute the command by sending the message to the chat room.
     *
     * Calls ChatRoom::sendMessage() if both the chat room and user
     * are valid.
     */
    void execute();
};

#endif