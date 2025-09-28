/**
 * @file IMessage.h
 * @brief Declares the IMessage interface for message objects in the chat system.
 * @details This interface defines a common contract for all message-like objects,
 *          such as plain text messages or decorated/extended messages.
 *          It ensures that every message can return its textual representation.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#ifndef IMESSAGE_H
#define IMESSAGE_H

#include <string>

/**
 * @class IMessage
 * @brief Interface for message objects in the chat system.
 * @details Provides a standard way to represent messages as text. 
 *          Implementations may include plain messages or decorated variants.
 */
class IMessage {
public:
     /**
     * @brief Virtual destructor for safe polymorphic cleanup.
     */
    virtual ~IMessage() {}
     /**
     * @brief Get the text representation of the message.
     * @return std::string The message content formatted as a string.
     */
    virtual std::string getText() const = 0;
};

#endif