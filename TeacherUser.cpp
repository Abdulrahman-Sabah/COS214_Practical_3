/**
 * @file TeacherUser.cpp
 * @brief Implements the TeacherUser class, a specialized user type that can
 *        send, receive, and ask questions in a chat room.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */

#include "TeacherUser.h"
#include "Users.h"
#include "ChatRoom.h"
using namespace std;
#include <iostream>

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
TeacherUser::TeacherUser(const std::string &name, const std::string &pwd, ChatRoom *room)
    : Users(name, pwd)
{
    if (room)
        addChatRoom(room);
}

/**
 * @brief Destroy the TeacherUser.
 */
TeacherUser::~TeacherUser()
{
    // empty
}

/**
 * @brief Send a message to a chat room as this teacher.
 *
 * Delegates the send functionality to the base Users class.
 *
 * @param message The message text to send.
 * @param room    The target ChatRoom (must not be nullptr).
 */
void TeacherUser::send(const std::string &message, ChatRoom *room)
{
    Users::send(message, room);
}

/**
 * @brief Receive a message in the teacher’s inbox.
 *
 * Displays the received message in the console with a "[TEACHER INBOX]" tag.
 *
 * @param message   The received message text.
 * @param fromUser  The user who sent the message.
 * @param room      The ChatRoom where the message was sent.
 */
void TeacherUser::receive(const std::string &message, const Users &fromUser, ChatRoom *room)
{
    Users::receive(message, fromUser, room);
    cout << "[TEACHER INBOX] " << fromUser.getName() << " -> " << getName() << ": " << message << '\n';
}

/**
 * @brief Ask a question in the chat room.
 *
 * Sends a message prefixed with "(QUESTION)" to the specified chat room.
 *
 * @param room      The ChatRoom to post the question in (must not be nullptr).
 * @param question  The question text to send.
 */
void TeacherUser::askQuestion(ChatRoom *room, const std::string &question)
{
    if (!room)
        return;
    room->sendMessage("(QUESTION) " + question, this);
}