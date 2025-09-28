/**
 * @file AdminUser.h
 * @brief Implements admin-specific chat behavior (send/receive, moderation actions).
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */

#ifndef ADMIN_USER_H
#define ADMIN_USER_H

#include <string>
#include "Users.h"

class ChatRoom;
/**
 * @class AdminUser
 * @brief Specialized user with administrative privileges in the chat system.
 * @details Inherits from Users and extends functionality with moderation actions
 *          such as kicking users, while also customizing how messages are received.
 */
class AdminUser : public Users
{
public:
    /**
     * @brief Construct an AdminUser and optionally join a chat room.
     *
     * Initializes the base Users part and, if a room is provided, adds this admin to that room.
     *
     * @param name  Display name of the admin.
     * @param pwd   Password used for authentication.
     * @param room  Optional room to join on creation (can be nullptr).
     */
    AdminUser(const std::string &name, const std::string &pwd = "", ChatRoom *room = nullptr);
    /**
     * @brief Destroy the Admin User:: Admin User object
     *
     */
    ~AdminUser();
    /**
     * @brief Send a message to the specified chat room as this admin.
     *
     * Delegates to Users::send().
     *
     * @param message  The message text to send.
     * @param room     The destination chat room (must not be nullptr).
     */
    void send(const std::string &message, ChatRoom *room);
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
    void receive(const std::string &message, const Users &fromUser, ChatRoom *room);
    /**
     * @brief Kick a user from a chat room
     *
     * @param room specified chat room
     * @param User specified user to be kicked
     */
    void kick(ChatRoom *room, Users *User);
};

#endif
