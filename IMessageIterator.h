/**
 * @file IMessageIterator.cpp
 * @brief Implements the base interface for message iterators.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#ifndef IMESSAGEITERATOR_H
#define IMESSAGEITERATOR_H

#include <string>

/**
 * @class IMessageIterator
 * @brief Interface for iterating through collections of messages.
 * @details Defines the basic iterator pattern methods to traverse message objects,
 *          without exposing the underlying container implementation.
 */
struct IMessageIterator 
{
    /**
 * @brief Construct a new IMessageIterator.
 *
 * Default constructor for the message iterator interface.
 */
    IMessageIterator();
    
/**
 * @brief Destroy the IMessageIterator.
 *
 */
    virtual ~IMessageIterator();
    virtual void first() = 0;
    virtual void next() = 0;
    virtual bool isDone() const = 0;
    virtual const std::string& currentItem() const = 0;

};

#endif
