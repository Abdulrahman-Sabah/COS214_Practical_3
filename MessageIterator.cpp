#include "MessageIterator.h"

/**
 * @file MessageIterator.h
 * @brief Interface for iterating over messages.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */

/**
 * @brief A default constructor.
 */

MessageIterator::MessageIterator(const std::vector<std::string> &msgs) : msgs(msgs) {}

/**
 * @brief  Ensure proper cleanup
 */

MessageIterator::~MessageIterator() {};

/**
 * @brief Move to the next message.
 */
void MessageIterator::first()
{
    i = 0;
}

/**
 * @brief Check if iteration is finished.
 * @return true if no more messages, false otherwise.
 */
void MessageIterator::next()
{
    if (i < msgs.size())
    {
        ++i;
    }
}

/**
 * @brief Check if iteration is finished.
 * @return true if no more messages, false otherwise.
 */
bool MessageIterator::isDone() const
{
    if (i >= msgs.size())
    {
        return true;
    }
    else
    {
        return false;
    }
}

/**
 * @brief Get the current message.
 * @return Reference to the current message string.
 */
const std::string &MessageIterator::currentItem() const
{
    static const std::string empty = "";

    if (isDone())
    {
        return empty;
    }
    else
    {
        return msgs[i];
    }
}