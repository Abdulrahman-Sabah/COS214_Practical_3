/**
 * @file DemoMain.cpp
 * @brief user register/login, join rooms,
 *        send/log messages via Command pattern, react with decorators, and view history.
 * @author Abdulrahman Sabah
 * @date 2025-09-27
 */
#include <iostream>
#include <string>
#include <vector>
#include <memory>

#include "Users.h"
#include "Name3.h"
#include "CtrlCat.h"
#include "Dogorithm.h"
#include "TeacherUser.h"
#include "AdminUser.h"
#include "SendMessageCommand.h"
#include "LogMessageCommand.h"
#include "IMessage.h"
#include "Message.h"
#include "ReactionDecorator.h"

/**
 * @brief Prompt the user and read a full line from stdin.
 * @param label Label to display before input.
 * @return std::string The line the user entered (may be empty).
 */
static std::string promptLine(const std::string &label)
{
    std::cout << label << ": ";
    std::string s;
    std::getline(std::cin, s);
    return s;
}

/**
 * @brief Entry point for the demo menu.
 * @return int Exit code (0 on normal termination).
 */

int main()
{
    std::vector<Users *> userDB;
    CtrlCat ctrl;
    Dogorithm dogo;
    userDB.push_back(new Users("Name1", "pw1"));
    userDB.push_back(new Users("Name2", "pw2"));
    userDB.push_back(new Name3());
    Users *current = nullptr;
    ctrl.registerUser(userDB[0]);
    ctrl.registerUser(userDB[2]);
    dogo.registerUser(userDB[1]);
    dogo.registerUser(userDB[0]);
    while (true)
    {
        std::cout << "\n--- PetSpace Demo Menu ---\n1) Register\n2) Login\n3) Join Room\n4) Send Message\n5) React to last message\n6) Show Room History\n7) Logout\n8) Exit\n";
        std::string choice = promptLine("Choose");
        if (choice == "1")
        {
            std::string name = promptLine("Name");
            std::string pwd = promptLine("Password");
            bool dup = false;
            for (auto *u : userDB)
                if (u->getName() == name)
                {
                    dup = true;
                    break;
                }
            if (dup)
                std::cout << "Name taken. Choose another.\n";
            else
            {
                userDB.push_back(new Users(name, pwd));
                std::cout << "Registered user " << name << "\n";
            }
        }
        else if (choice == "2")
        {
            std::string name = promptLine("Name");
            std::string pwd = promptLine("Password");
            Users *found = nullptr;
            for (auto *u : userDB)
                if (u->getName() == name && u->checkPassword(pwd))
                {
                    found = u;
                    break;
                }
            if (found)
            {
                current = found;
                std::cout << "Logged in as " << current->getName() << "\n";
            }
            else
                std::cout << "Login failed.\n";
        }
        else if (choice == "3")
        {
            if (!current)
            {
                std::cout << "Please login first.\n";
                continue;
            }
            std::cout << "Rooms: 1) CtrlCat  2) Dogorithm\n";
            std::string r = promptLine("Pick a room (1/2)");
            if (r == "1")
            {
                ctrl.registerUser(current);
                current->addChatRoom(&ctrl);
                std::cout << "Joined CtrlCat.\n";
            }
            else if (r == "2")
            {
                dogo.registerUser(current);
                current->addChatRoom(&dogo);
                std::cout << "Joined Dogorithm.\n";
            }
            else
                std::cout << "Invalid room.\n";
        }
        else if (choice == "4")
        {
            if (!current)
            {
                std::cout << "Login first.\n";
                continue;
            }
            std::cout << "Send to: 1) CtrlCat  2) Dogorithm\n";
            std::string r = promptLine("Pick a room (1/2)");
            std::string msg = promptLine("Message");
            if (r == "1")
            {
                current->addCommand(new SendMessageCommand(&ctrl, current, msg));
                current->addCommand(new LogMessageCommand(&ctrl, current, msg)); // <-- use LogMessageCommand
                current->executeAll();
            }
            else if (r == "2")
            {
                current->addCommand(new SendMessageCommand(&dogo, current, msg));
                current->addCommand(new LogMessageCommand(&dogo, current, msg)); // <-- use LogMessageCommand
                current->executeAll();
            }
            else
                std::cout << "Invalid choice.\n";
        }
        else if (choice == "5")
        {
            if (!current)
            {
                std::cout << "Login first.\n";
                continue;
            }
            std::cout << "React in which room? 1) CtrlCat 2) Dogorithm\n";
            std::string r = promptLine("Pick");
            ChatRoom *room = nullptr;
            if (r == "1")
                room = &ctrl;
            else if (r == "2")
                room = &dogo;
            else
            {
                std::cout << "Invalid.\n";
                continue;
            }
            size_t count = (r == "1") ? ctrl.messageCount() : dogo.messageCount();
            if (count == 0)
            {
                std::cout << "No messages yet.\n";
                continue;
            }
            size_t idx = count - 1;
            std::string orig = (r == "1") ? ctrl.messageAt(idx) : dogo.messageAt(idx);
            std::string reaction = promptLine("Reaction (like/love/dislike)");
            IMessage *base = new Message(orig, current->getName());
            std::string rtext = reaction + " by " + current->getName();
            IMessage *decorated = new ReactionDecorator(base, rtext);
            room->saveMessage(decorated->getText(), current);
            delete decorated;
            std::cout << "Reaction saved.\n";
        }
        else if (choice == "6")
        {
            std::cout << "Which room history? 1) CtrlCat 2) Dogorithm\n";
            std::string r = promptLine("Pick");
            if (r == "1")
            {
                std::cout << "--- CtrlCat History ---\n";
                for (size_t i = 0; i < ctrl.messageCount(); ++i)
                    std::cout << ctrl.messageAt(i) << "\n";
            }
            else if (r == "2")
            {
                std::cout << "--- Dogorithm History ---\n";
                for (size_t i = 0; i < dogo.messageCount(); ++i)
                    std::cout << dogo.messageAt(i) << "\n";
            }
            else
                std::cout << "Invalid room.\n";
        }
        else if (choice == "7")
        {
            if (current)
            {
                std::cout << "Logged out " << current->getName() << "\n";
                current = nullptr;
            }
            else
                std::cout << "No user logged in.\n";
        }
        else if (choice == "8")
        {
            std::cout << "Exiting demo.\n";
            break;
        }
        else
            std::cout << "Unknown menu choice.\n";
    }
    for (auto *u : userDB)
        delete u;
    return 0;
}