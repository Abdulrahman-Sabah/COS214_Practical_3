/**
 * @file Users.cpp
 * @brief Implements the Users class, which represents a chat system user.
 *        Provides functionality for authentication, messaging, managing chat rooms,
 *        and executing queued commands.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */

#include "Users.h"
#include "ChatRoom.h"
#include "Command.h"
#include <algorithm>
#include <iostream>
using namespace std;

/**
 * @brief Construct a new Users object.
 *
 * Initializes a user with a given name and password.
 *
 * @param n   Display name of the user.
 * @param pwd Password for authentication.
 */
Users::Users(const std::string &n, const std::string &pwd)
    : chatRooms(), name(n), password(pwd), commandQueue() {}

/**
 * @brief Destroy the Users object.
 *
 * Cleans up all queued commands and frees memory.
 */
Users::~Users()
{
    for (auto *c : commandQueue)
        delete c;
    commandQueue.clear();
}

/**
 * @brief Get the name of the user.
 *
 * @return const std::string& The user's display name.
 */
const std::string &Users::getName() const
{
    return name;
}

/**
 * @brief Verify if the provided password matches this user’s password.
 *
 * @param pwd The password to check.
 * @return true  If the password matches.
 * @return false Otherwise.
 */
bool Users::checkPassword(const std::string &pwd) const
{
    return pwd == password;
}

/**
 * @brief Send a message to a chat room.
 *
 * Delegates to ChatRoom::sendMessage if the room is valid.
 *
 * @param message The message text.
 * @param room    The chat room to send the message to.
 */
void Users::send(const std::string &message, ChatRoom *room)
{
    if (room)
    {
        room->sendMessage(message, this);
    }
}

/**
 * @brief Receive a message from another user in a chat room.
 *
 * Displays the message in the console with an inbox-style format.
 *
 * @param message   The received message text.
 * @param fromUser  The sender of the message.
 * @param room      The chat room where the message originated.
 */
void Users::receive(const std::string &message, const Users &fromUser, ChatRoom *room)
{
    std::cout << "[" << name << " inbox] " << fromUser.getName() << " -> " << name << ": " << message << "\n";
}

/**
 * @brief Add a command to the user’s command queue.
 *
 * @param c Pointer to the command to queue.
 */

void Users::addCommand(Command *c)
{
    if (c)
    {
        commandQueue.push_back(c);
    }
}

/**
 * @brief Execute all commands in the user’s queue.
 *
 * Each command is executed and then deleted.
 * The queue is cleared afterward.
 */

void Users::executeAll()
{
    for (auto *c : commandQueue)
    {
        if (c)
            c->execute();
        delete c;
    }
    commandQueue.clear();
}

/**
 * @brief Add a chat room to the user’s list of joined rooms.
 *
 * @param room Pointer to the chat room to join.
 */
void Users::addChatRoom(ChatRoom *room)
{
    if (!room)
        return;
    if (std::find(chatRooms.begin(), chatRooms.end(), room) == chatRooms.end())
        chatRooms.push_back(room);
}

/**
 * @brief Remove a chat room from the user’s list of joined rooms.
 *
 * @param room Pointer to the chat room to leave.
 */
void Users::removeChatRoom(ChatRoom *room)
{
    chatRooms.erase(std::remove(chatRooms.begin(), chatRooms.end(), room), chatRooms.end());
}
