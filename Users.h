/**
 * @file Users.h
 * @brief Implements the Users class, which represents a chat system user.
 *        Provides functionality for authentication, messaging, managing chat rooms,
 *        and executing queued commands.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#ifndef USERS_H
#define USERS_H

#include <string>
#include <vector>
using namespace std;

class ChatRoom;
class Command;

/**
 * @class Users
 * @brief Base user in the chat system with messaging and command-queue support.
 * @details Stores a display name and (demo) password, manages joined rooms,
 *          and queues Command objects for later execution.
 */
class Users
{
protected:
    std::vector<ChatRoom *> chatRooms;
    std::string name;
    std::string password; // simple plain text for demo (not secure)
    std::vector<Command *> commandQueue;

public:
    /**
     * @brief Construct a new Users object.
     *
     * Initializes a user with a given name and password.
     *
     * @param n   Display name of the user.
     * @param pwd Password for authentication.
     */
    Users(const std::string &n = "", const std::string &pwd = "");
    /**
     * @brief Destroy the Users object.
     *
     * Cleans up all queued commands and frees memory.
     */
    virtual ~Users();

    /**
     * @brief Get the name of the user.
     *
     * @return const std::string& The user's display name.
     */
    const std::string &getName() const;
    /**
     * @brief Verify if the provided password matches this user’s password.
     *
     * @param pwd The password to check.
     * @return true  If the password matches.
     * @return false Otherwise.
     */
    bool checkPassword(const std::string &pwd) const;
    /**
     * @brief Send a message to a chat room.
     *
     * Delegates to ChatRoom::sendMessage if the room is valid.
     *
     * @param message The message text.
     * @param room    The chat room to send the message to.
     */
    virtual void send(const std::string &message, ChatRoom *room);
    /**
     * @brief Receive a message from another user in a chat room.
     *
     * Displays the message in the console with an inbox-style format.
     *
     * @param message   The received message text.
     * @param fromUser  The sender of the message.
     * @param room      The chat room where the message originated.
     */
    virtual void receive(const std::string &message, const Users &fromUser, ChatRoom *room);
    /**
     * @brief Add a command to the user’s command queue.
     *
     * @param c Pointer to the command to queue.
     */

    void addCommand(Command *command);
    /**
     * @brief Execute all commands in the user’s queue.
     *
     * Each command is executed and then deleted.
     * The queue is cleared afterward.
     */

    void executeAll();
    /**
     * @brief Add a chat room to the user’s list of joined rooms.
     *
     * @param room Pointer to the chat room to join.
     */
    void addChatRoom(ChatRoom *room);
    /**
     * @brief Remove a chat room from the user’s list of joined rooms.
     *
     * @param room Pointer to the chat room to leave.
     */
    void removeChatRoom(ChatRoom *room);
};

#endif