#include "MessageIterator.h"


// MessageIterator::MessageIterator(const std::vector<std::string>& msgs) : msgs(msgs) {}

void MessageIterator::first() 
{ 
    i = 0; 
}
void MessageIterator::next()  
{ 
    if (i < msgs.size())
    {
        ++i; 
    } 
}

bool MessageIterator::isDone() const 
{ 
    if (i >= msgs.size()) 
    {
        return true;
    } 
    else 
    {
        return false;
    } 
}

const std::string& MessageIterator::currentItem() const 
{
      static const std::string empty = "";

    if (isDone()) 
    {
        return empty;
    } 
    else 
    {
        return msgs[i];
    }
}