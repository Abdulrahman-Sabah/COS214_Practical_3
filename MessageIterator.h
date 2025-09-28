/**
 * @file MessageIterator.h
 * @brief Interface for iterating over messages.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#ifndef MESSAGEITERATOR_H
#define MESSAGEITERATOR_H

#include <vector>
#include <string>
#include "IMessageIterator.h"

/**
 * @class IMessageIterator
 * @brief Abstract iterator for messages.
 *
 * Provides methods to start, move forward, check completion,
 * and access the current message.
 */

class MessageIterator : public IMessageIterator
{
    const std::vector<std::string> &msgs;
    std::size_t i = 0;

public:
    /**
     * @brief A default constructor.
     */
    MessageIterator(const std::vector<std::string> &msgs);
    /**
     * @brief  Ensure proper cleanup
     */

    ~MessageIterator();
    /**
     * @brief Reset to the first message.
     */
    void first();
    /**
     * @brief Move to the next message.
     */
    void next();
    /**
     * @brief Check if iteration is finished.
     * @return true if no more messages, false otherwise.
     */
    bool isDone() const;
    /**
     * @brief Get the current message.
     * @return Reference to the current message string.
     */
    const std::string &currentItem() const;
};

#endif
