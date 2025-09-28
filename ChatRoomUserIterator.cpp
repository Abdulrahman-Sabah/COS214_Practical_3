/**
 * @file ChatRoomUserIterator.cpp
 * @brief Implements the ChatRoomUserIterator class, which provides sequential
 *        access to users in a chat room.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */

#include "ChatRoomUserIterator.h"

/**
 * @brief Construct a new ChatRoomUserIterator.
 *
 * Initializes the iterator with a reference to the given vector of users
 * and sets the starting index to 0.
 *
 * @param v A vector of user pointers to iterate over.
 */
ChatRoomUserIterator::ChatRoomUserIterator(const std::vector<Users *> &v)
    : vec(v), idx(0) {}

/**
 * @brief Check if there are more users left to iterate over.
 *
 * @return true  If there are remaining users.
 * @return false If the end of the vector has been reached.
 */
bool ChatRoomUserIterator::hasNext() const
{
    return idx < vec.size();
}

/**
 * @brief Return the next user in the iteration.
 *
 * @return Users* Pointer to the next user in the vector.
 * @throws std::out_of_range if called when no more users are available.
 */

Users *ChatRoomUserIterator::next()
{
    if (!hasNext())
        return nullptr;
    return vec[idx++];
}
