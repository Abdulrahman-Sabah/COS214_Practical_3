/**
 * @file ChatRoomUserIterator.cpp
 * @brief Implements the ChatRoomUserIterator class, which provides sequential
 *        access to users in a chat room.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#ifndef CHATROOMUSERITERATOR_H
#define CHATROOMUSERITERATOR_H

#include <vector>
#include <cstddef>
#include "IUserIterator.h"

class Users; // forward declaration is enough for Users*
/**
 * @class ChatRoomUserIterator
 * @brief Iterator class for sequentially accessing users in a chat room.
 *
 * This class implements the IUserIterator interface and provides a way
 * to traverse through a vector of Users* objects without exposing the
 * underlying container details. It maintains an internal index to keep
 * track of the current position in the iteration.
 *
 *
 */
class ChatRoomUserIterator : public IUserIterator
{
    const std::vector<Users *> &vec;
    std::size_t idx{0};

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
