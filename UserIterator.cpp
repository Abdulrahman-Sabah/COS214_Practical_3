#include "UserIterator.h"
#include <string>
#include "IUserIterator.h"

UserIterator::UserIterator(const std::vector<User*>& users)
    : users(users), i(0) {}  

UserIterator::~UserIterator() {}
    
void UserIterator::first() 
{ 
    i = 0; 
}
void UserIterator::next()  
{ 
    if (i < users.size())
    {
        ++i; 
    } 
}

bool UserIterator::isDone() const 
{ 
    if (i >= users.size()) 
    {
        return true;
    } 
    else 
    {
        return false;
    } 
}

 User* UserIterator::currentItem() const 
{

    if (isDone()) 
    {
        return nullptr;
    } 
    else 
    {
        return users[i];
    }
}