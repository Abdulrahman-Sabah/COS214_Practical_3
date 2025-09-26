#include "CtrlCat.h"
#include "Users.h"
#include <vector>
#include <string>

CtrlCat::CtrlCat() : ChatRoom("CtrlCat_ChatRoom")
{
    // empty
}

CtrlCat::~CtrlCat()
{
    // empty
}

void CtrlCat::registerUser(Users *user)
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

void CtrlCat::removeUser(Users* user)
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

void CtrlCat::sendMessage(const std::string& message, Users* fromUser)
{
    saveMessage(message, fromUser);

    for (std::size_t i = 0; i < users.size(); ++i)
    {
        Users* u = users[i];

        if (fromUser)
        {
            u->receive(message, *fromUser, this);
        }
    }
}

void CtrlCat::saveMessage(const std::string& message, Users* fromUser)
{
    std::string line = (fromUser ? fromUser->getName() : "Unknown") + std::string(": ") + message;
    chatHistory.push_back(line);
}
