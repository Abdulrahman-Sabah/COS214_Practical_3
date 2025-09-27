/**
 * @file SendMessageCommand.cpp
 * @brief Implements the SendMessageCommand class, a concrete command that
 *        sends a message from a user to a chat room.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#include "SendMessageCommand.h"
#include "ChatRoom.h"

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
SendMessageCommand::SendMessageCommand(ChatRoom *room, Users *user, const std::string &msg)
    : Command(room, user, msg) {}

/**
 * @brief Destroy the SendMessageCommand.
 */
SendMessageCommand::~SendMessageCommand() {}

/**
 * @brief Execute the command by sending the message to the chat room.
 *
 * Calls ChatRoom::sendMessage() if both the chat room and user
 * are valid.
 */
void SendMessageCommand::execute()
{
    if (chatRoom && fromUser)
        chatRoom->sendMessage(message, fromUser);
}
