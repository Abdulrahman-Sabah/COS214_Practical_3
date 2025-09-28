/**
 * @file ChatRoom.h
 * @brief Implements the ChatRoom class, which manages users and message flow.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#ifndef CHATROOM_H
#define CHATROOM_H

#include <string>
#include <vector>
using namespace std;

class Users;

/**
 * @class ChatRoom
 * @brief Abstract base class representing a chat room.
 * @details Provides the core functionality for registering/removing users,
 *          sending messages, saving chat history, and accessing stored users/messages.
 */
class ChatRoom
{

protected:
    std::string name;                     ///< Name of the chat room.
    std::vector<Users *> users;           ///< List of users currently registered in the room.
    std::vector<std::string> chatHistory; ///< History of all saved messages in the room

public:
    /**
     * @brief Construct a new Chat Room:: Chat Room object
     *
     * @param name name of the chat room
     */
    ChatRoom(const std::string &name);
    /**
     * @brief Destroy the Chat Room:: Chat Room object
     *
     */
    virtual ~ChatRoom() = 0;

    /**
     * @brief Register a user to the chat room.
     * @param user Pointer to the user being registered.
     */
    virtual void registerUser(Users *user) = 0;
    /**
     * @brief Remove a user from the chat room.
     * @param user Pointer to the user being removed.
     */
    virtual void removeUser(Users *user) = 0;
    /**
     * @brief Send a message from a user to the chat room.
     * @param message The message text to send.
     * @param fromUser Pointer to the user sending the message.
     */
    virtual void sendMessage(const std::string &message, Users *fromUser) = 0;
    /**
     * @brief Save a message to the chat history.
     * @param message The message text to save.
     * @param fromUser Pointer to the user who sent the message (can be nullptr).
     */
    virtual void saveMessage(const std::string &message, Users *fromUser) = 0;

    /**
     * @brief Get the number of users in the chat room.
     * @return size_t The count of registered users.
     */
    size_t userCount() const { return users.size(); }
    /**
     * @brief Access a user at a given index.
     * @param i The index of the user.
     * @return Users* Pointer to the user at the specified index.
     */
    Users *userAt(size_t i) const { return users.at(i); }
    /**
     * @brief Get the number of messages in the chat history.
     * @return size_t The count of saved messages.
     */
    size_t messageCount() const { return chatHistory.size(); }
    /**
     * @brief Access a message at a given index.
     * @param i The index of the message.
     * @return const std::string& Reference to the message string.
     */
    const std::string &messageAt(size_t i) const { return chatHistory.at(i); }
};

#endif