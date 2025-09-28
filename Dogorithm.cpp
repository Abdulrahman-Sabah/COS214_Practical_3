/**
 * @file Dogorithm.cpp
 * @brief Implements the Dogorithm chat room, a concrete ChatRoom subclass that manages
 *        user registration, message broadcasting, and chat history.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#include "Dogorithm.h"
#include "Users.h"
#include <vector>
#include <string>

/**
 * @brief Construct a new Dogorithm chat room.
 *
 */
Dogorithm::Dogorithm() : ChatRoom("Dogorithm_ChatRoom")
{
    // empty
}
/**
 * @brief Destroy the Dogorithm chat room.
 *
 */
Dogorithm::~Dogorithm()
{
    // empty
}
/**
 * @brief Register a new user with the chat room.
 *
 * If the user is not already registered, they are added to the list of users
 * and a "--join--" message is saved. If the user is already registered,
 * a "--already-registered--" message is saved instead.
 *
 * @param user Pointer to the user being registered. Must not be nullptr.
 */
void Dogorithm::registerUser(Users *user)
{
    if (user == nullptr)
    {
        return;
    }

    bool exists = false;
    for (std::size_t i = 0; i < users.size(); ++i)
    {
        if (users[i] == user)
        {
            exists = true;
            break;
        }
    }

    if (!exists)
    {
        users.push_back(user);
        saveMessage("--join--", user);
    }
    else
    {
        saveMessage("--already-registered--", user);
    }
}

/**
 * @brief Remove a user from the chat room.
 *
 * If the user exists in the list, they are removed and a "--leave--" message is saved.
 *
 * @param user Pointer to the user being removed. Must not be nullptr.
 */
void Dogorithm::removeUser(Users *user)
{
    if (user == nullptr)
    {
        return;
    }

    for (std::size_t i = 0; i < users.size(); ++i)
    {
        if (users[i] == user)
        {
            users.erase(users.begin() + static_cast<long>(i));
            break;
        }
    }

    saveMessage("--leave--", user);
}

/**
 * @brief Broadcast a message from a user to all registered users.
 *
 * The message is first saved to the chat history, then delivered
 * to all users currently in the chat room.
 *
 * @param message   The message content.
 * @param fromUser  Pointer to the user sending the message.
 */
void Dogorithm::sendMessage(const std::string &message, Users *fromUser)
{
    saveMessage(message, fromUser);

    for (std::size_t i = 0; i < users.size(); ++i)
    {
        Users *u = users[i];

        if (fromUser)
        {
            u->receive(message, *fromUser, this);
        }
    }
}

/**
 * @brief Save a message to the chat history.
 *
 * Formats the message with the sender's name and appends it to the chat history.
 * If the sender is null, "Unknown" is used instead of the name.
 *
 * @param message   The message text.
 * @param fromUser  Pointer to the user who sent the message (can be nullptr).
 */
void Dogorithm::saveMessage(const std::string &message, Users *fromUser)
{
    std::string line = (fromUser ? fromUser->getName() : "Unknown") + std::string(": ") + message;
    chatHistory.push_back(line);
}
