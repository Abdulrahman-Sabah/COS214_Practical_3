#ifndef USERITERATOR_H
#define USERITERATOR_H

#include <vector>
#include "IUserIterator.h"

class User;

class UserIterator : public IUserIterator 
{
    const std::vector<User*>& users;
    std::size_t i = 0;
public:
    UserIterator(const std::vector<User*>& users);
    ~UserIterator();
    void first();
    void next();
    bool isDone() const;
    User* currentItem() const;
};

#endif
