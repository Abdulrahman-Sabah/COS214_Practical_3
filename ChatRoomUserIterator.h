/**
 * @file ChatRoomUserIterator.h
 * @brief Implements the ChatRoomUserIterator class, which provides sequential
 *        access to users in a chat room.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#ifndef CHATROOMUSERITERATOR_H
#define CHATROOMUSERITERATOR_H

#include <vector>
#include "Users.h"

class Users;

/**
 * @class ChatRoomUserIterator
 * @brief Iterator for sequential access to chat room users.
 * @details Wraps a reference to a vector of Users pointers and provides
 *          methods to check for and retrieve the next user in order.
 */
class ChatRoomUserIterator
{
    const std::vector<Users *> &vec;
    std::size_t idx;

public:
    /**
     * @brief Construct a new ChatRoomUserIterator.
     *
     * Initializes the iterator with a reference to the given vector of users
     * and sets the starting index to 0.
     *
     * @param v A vector of user pointers to iterate over.
     */
    ChatRoomUserIterator(const std::vector<Users *> &v);
    /**
     * @brief Check if there are more users left to iterate over.
     *
     * @return true  If there are remaining users.
     * @return false If the end of the vector has been reached.
     */
    bool hasNext() const;
    /**
     * @brief Return the next user in the iteration.
     *
     * @return Users* Pointer to the next user in the vector.
     * @throws std::out_of_range if called when no more users are available.
     */
    Users *next();
};

#endif