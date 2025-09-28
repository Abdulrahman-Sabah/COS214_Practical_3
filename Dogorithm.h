/**
 * @file Dogorithm.h
 * @brief Implements the Dogorithm chat room, a concrete ChatRoom subclass that manages
 *        user registration, message broadcasting, and chat history.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#ifndef DOGORITHM_H
#define DOGORITHM_H

#include "ChatRoom.h"
#include <string>
#include <vector>

class Users;
/**
 * @class Dogorithm
 * @brief A concrete ChatRoom implementation named "Dogorithm".
 * @details The Dogorithm class handles registering and removing users,
 *          broadcasting messages to all members, and saving chat history. 
 *          It inherits from ChatRoom and provides the required implementations 
 *          for managing community interaction.
 */
class Dogorithm : public ChatRoom
{
public:
    /**
     * @brief Construct a new Dogorithm chat room.
     *
     */
    Dogorithm();
    /**
     * @brief Destroy the Dogorithm chat room.
     *
     */
    ~Dogorithm();
    /**
     * @brief Register a new user with the chat room.
     *
     * If the user is not already registered, they are added to the list of users
     * and a "--join--" message is saved. If the user is already registered,
     * a "--already-registered--" message is saved instead.
     *
     * @param user Pointer to the user being registered. Must not be nullptr.
     */
    void registerUser(Users *user);
    /**
     * @brief Remove a user from the chat room.
     *
     * If the user exists in the list, they are removed and a "--leave--" message is saved.
     *
     * @param user Pointer to the user being removed. Must not be nullptr.
     */
    void removeUser(Users *user);
    /**
     * @brief Broadcast a message from a user to all registered users.
     *
     * The message is first saved to the chat history, then delivered
     * to all users currently in the chat room.
     *
     * @param message   The message content.
     * @param fromUser  Pointer to the user sending the message.
     */
    void sendMessage(const std::string &message, Users *fromUser);
    /**
     * @brief Save a message to the chat history.
     *
     * Formats the message with the sender's name and appends it to the chat history.
     * If the sender is null, "Unknown" is used instead of the name.
     *
     * @param message   The message text.
     * @param fromUser  Pointer to the user who sent the message (can be nullptr).
     */
    void saveMessage(const std::string &message, Users *fromUser);
};

#endif