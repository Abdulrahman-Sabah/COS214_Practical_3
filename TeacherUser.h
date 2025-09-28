/**
 * @file TeacherUser.h
 * @brief Implements the TeacherUser class, a specialized user type that can
 *        send, receive, and ask questions in a chat room.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */

#ifndef TEACHER_USER_H
#define TEACHER_USER_H

#include "Users.h"
#include <string>

class ChatRoom;

/**
 * @class TeacherUser
 * @brief Specialized user type representing a teacher in the chat system.
 * @details Extends the Users base class to allow teachers not only to send
 *          and receive messages, but also to ask questions in a chat room,
 *          which are marked with a "(QUESTION)" prefix for distinction.
 */
class TeacherUser : public Users
{
public:
    /**
     * @brief Construct a new TeacherUser.
     *
     * Initializes a teacher user with a name, password, and optionally adds them
     * to a chat room upon creation.
     *
     * @param name Display name of the teacher.
     * @param pwd  Password for authentication.
     * @param room Optional chat room to join at creation (can be nullptr).
     */
    TeacherUser(const std::string &name, const std::string &pwd = "", ChatRoom *room = nullptr);

    /**
     * @brief Destroy the TeacherUser.
     */
    ~TeacherUser();
    /**
     * @brief Send a message to a chat room as this teacher.
     *
     * Delegates the send functionality to the base Users class.
     *
     * @param message The message text to send.
     * @param room    The target ChatRoom (must not be nullptr).
     */
    void send(const std::string &message, ChatRoom *room);
    /**
     * @brief Receive a message in the teacher’s inbox.
     *
     * Displays the received message in the console with a "[TEACHER INBOX]" tag.
     *
     * @param message   The received message text.
     * @param fromUser  The user who sent the message.
     * @param room      The ChatRoom where the message was sent.
     */
    void receive(const std::string &message, const Users &fromUser, ChatRoom *room);
    /**
     * @brief Ask a question in the chat room.
     *
     * Sends a message prefixed with "(QUESTION)" to the specified chat room.
     *
     * @param room      The ChatRoom to post the question in (must not be nullptr).
     * @param question  The question text to send.
     */
    void askQuestion(ChatRoom *room, const std::string &question);
};

#endif