#ifndef CHATROOMUSERITERATOR_H
#define CHATROOMUSERITERATOR_H

#include <vector>
#include "Users.h"

class Users;

class ChatRoomUserIterator 
{
    const std::vector<Users*>& vec;
    std::size_t idx;
public:
    ChatRoomUserIterator(const std::vector<Users*>& v);
    bool hasNext() const;
    Users* next();
};

#endif