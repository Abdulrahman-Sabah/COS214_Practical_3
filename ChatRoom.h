/**
 * @file ChatRoom.cpp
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

class ChatRoom 
{

protected:
    std::string name;
    std::vector<Users*> users;  
    std::vector<std::string> chatHistory;   

public:
    /**
 * @brief Construct a new Chat Room:: Chat Room object
 * 
 * @param name name of the chat room
 */
    ChatRoom(const std::string& name);
    /**
 * @brief Destroy the Chat Room:: Chat Room object
 * 
 */
    virtual ~ChatRoom() = 0;

    virtual void registerUser(Users* user) = 0;
    virtual void removeUser(Users* user) = 0;
    virtual void sendMessage(const std::string& message, Users* fromUser) = 0;  
    virtual void saveMessage(const std::string& message, Users* fromUser) = 0;

    size_t userCount() const { return users.size(); }                               //use later for iterator
    Users* userAt(size_t i) const { return users.at(i); }                           //use later for iterator
    size_t messageCount() const { return chatHistory.size(); }                      //use later for iterator
    const std::string& messageAt(size_t i) const { return chatHistory.at(i); }      //use later for iterator
};

#endif