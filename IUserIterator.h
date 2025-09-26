#ifndef IUSERITERATOR_H
#define IUSERITERATOR_H

class User;

struct IUserIterator 
{
    IUserIterator();
    virtual ~IUserIterator();
    virtual void first() = 0;
    virtual void next() = 0;
    virtual bool isDone() const = 0;
    virtual User* currentItem() const = 0;
};

#endif
