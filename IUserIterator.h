/**
 * @file IUserIterator.h
 * @brief Interface for iterating over Users objects.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */

#ifndef IUSERITERATOR_H
#define IUSERITERATOR_H

class Users;

/**
 * @class IUserIterator
 * @brief Abstract iterator for Users.
 *
 * Provides basic iteration methods to check for more elements
 * and to access the next element.
 */
class IUserIterator
{
protected:
    /**
     * @brief  Prevent direct instantiation
     */
    IUserIterator() = default;

public:
    /**
     * @brief Ensure proper cleanup
     */
    virtual ~IUserIterator() = default;
    /**
     * @brief Check if more Users exist.
     * @return true if more elements are available, false otherwise.
     */
    virtual bool hasNext() const = 0;
    /**
     * @brief Get the next Users element.
     * @return Pointer to the next Users, or nullptr if none.
     */
    virtual Users *next() = 0;
};

#endif
