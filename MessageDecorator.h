/**
 * @file MessageDecorator.h
 * @brief Defines the MessageDecorator class, which serves as a base class for
 *        decorating IMessage objects with additional behavior.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */

#ifndef MESSAGEDECORATOR_H
#define MESSAGEDECORATOR_H

#include "IMessage.h"
/**
 * @class MessageDecorator
 * @brief Abstract base decorator for IMessage objects.
 *
 * Wraps another IMessage and delegates calls to it.
 * Concrete decorators can extend functionality by overriding getText()
 * or adding new behaviors.
 */
class MessageDecorator : public IMessage
{
protected:
    IMessage *wrappee;

public:
    /**
     * @brief Construct a new MessageDecorator.
     *
     * @param m Pointer to the IMessage object being decorated.
     */
    MessageDecorator(IMessage *m) : wrappee(m) {}
    /**
     * @brief Destroy the MessageDecorator.
     *
     * Deletes the wrapped IMessage to prevent memory leaks.
     */
    virtual ~MessageDecorator() { delete wrappee; }
    /**
     * @brief Retrieve the decorated text.
     *
     * Delegates the call to the wrapped IMessage.
     *
     * @return std::string The text from the wrapped message.
     */
    std::string getText() const override { return wrappee->getText(); }
};

#endif