#ifndef IMESSAGEITERATOR_H
#define IMESSAGEITERATOR_H

#include <string>

struct IMessageIterator 
{
    IMessageIterator();
    virtual ~IMessageIterator();
    virtual void first() = 0;
    virtual void next() = 0;
    virtual bool isDone() const = 0;
    virtual const std::string& currentItem() const = 0;

};

#endif
