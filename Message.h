/**
 * @file Message.h
 * @brief Declares the Message class, a concrete implementation of IMessage
 *        representing a simple text message with a sender.
 * @details Each Message object stores the sender’s name and the text content,
 *          and formats them together when retrieved via getText().
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#ifndef MESSAGE_H
#define MESSAGE_H

#include "IMessage.h"
#include <string>

/**
 * @class Message
 * @brief Concrete implementation of IMessage representing a basic chat message.
 * @details Stores message text along with the sender’s name, and returns them
 *          in a formatted "sender: text" representation.
 */
class Message : public IMessage
{
    std::string text;
    std::string sender;

public:
    /**
     * @brief Construct a new Message object.
     *
     * @param t The text content of the message.
     * @param s The name of the sender.
     */
    Message(const std::string &t, const std::string &s) : text(t), sender(s) {}
    /**
     * @brief Get the formatted message text.
     *
     * Combines the sender’s name and message content into the format:
     * `sender: message`.
     *
     * @return std::string The formatted message.
     */
    std::string getText() const override
    {
        return sender + ": " + text;
    }
};

#endif