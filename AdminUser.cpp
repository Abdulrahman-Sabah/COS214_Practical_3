/**
 * @file AdminUser.cpp
 * @brief Implements admin-specific chat behavior (send/receive, moderation actions).
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#include "AdminUser.h"
#include "Users.h"
#include "ChatRoom.h"
using namespace std;
#include <iostream>

/**
 * @brief Construct an AdminUser and optionally join a chat room.
 *
 * Initializes the base Users part and, if a room is provided, adds this admin to that room.
 *
 * @param name  Display name of the admin.
 * @param pwd   Password used for authentication.
 * @param room  Optional room to join on creation (can be nullptr).
 */
AdminUser::AdminUser(const std::string &name, const std::string &pwd, ChatRoom *room)
    : Users(name, pwd)
{
    if (room)
        addChatRoom(room);
}

/**
 * @brief Destroy the Admin User:: Admin User object
 *
 */
AdminUser::~AdminUser()
{
    // empty
}

/**
 * @brief Send a message to the specified chat room as this admin.
 *
 * Delegates to Users::send().
 *
 * @param message  The message text to send.
 * @param room     The destination chat room (must not be nullptr).
 */
void AdminUser::send(const std::string &message, ChatRoom *room)
{
    Users::send(message, room);
}

/**
 * @brief Receive a message and notify the admin user.
 *
 * This method overrides the base receive function. It first
 * calls the parent Users::receive() to handle the message,
 * then prints an additional admin notification to the console.
 *
 * @param message   The received message text.
 * @param fromUser  The user who sent the message.
 * @param room      The chat room where the message was sent.
 */
void AdminUser::receive(const std::string &message, const Users &fromUser, ChatRoom *room)
{
    Users::receive(message, fromUser, room);
    std::cout << "[ADMIN NOTIFY] " << getName() << " saw: " << message << "\n";
}

/**
 * @brief Kick a user from a chat room
 *
 * @param room specified chat room
 * @param User specified user to be kicked
 */
void AdminUser::kick(ChatRoom *room, Users *User)
{
    if (!room || !User)
        return;
    room->removeUser(User);
    room->sendMessage("(ADMIN ACTION) Kicked user: " + User->getName(), this);
}