#include "Command.h"

Command::Command(ChatRoom* room, Users* user, const std::string& msg):chatRoom(room), fromUser(user), message(msg) {}

Command::~Command()
{
    // empty
}
