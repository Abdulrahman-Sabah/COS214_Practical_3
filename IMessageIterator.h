/**
 * @file IMessageIterator.h
 * @brief Interface for iterating over messages.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */

#ifndef IMESSAGEITERATOR_H
#define IMESSAGEITERATOR_H

#include <string>

/**
 * @class IMessageIterator
 * @brief Abstract iterator for messages.
 *
 * Provides methods to start, move forward, check completion,
 * and access the current message.
 */

class IMessageIterator
{
    /**
     * @brief A default constructor.
     */
protected:
    IMessageIterator() = default;

    /**
     * @brief  Ensure proper cleanup
     */

public:
    virtual ~IMessageIterator() = default;
    /**
     * @brief Reset to the first message.
     */
    virtual void first() = 0;

    /**
     * @brief Move to the next message.
     */
    virtual void next() = 0;
    /**
     * @brief Check if iteration is finished.
     * @return true if no more messages, false otherwise.
     */
    virtual bool isDone() const = 0;
    /**
     * @brief Get the current message.
     * @return Reference to the current message string.
     */
    virtual const std::string &currentItem() const = 0;
};

#endif
