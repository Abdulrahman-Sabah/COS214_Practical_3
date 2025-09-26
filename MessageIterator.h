#ifndef MESSAGEITERATOR_H
#define MESSAGEITERATOR_H

#include <vector>
#include <string>
#include "IMessageIterator.h"

class MessageIterator : public IMessageIterator 
{
    const std::vector<std::string>& msgs;
    std::size_t i = 0;
public:
    MessageIterator(const std::vector<std::string>& msgs);
    ~MessageIterator();
    void first();
    void next();
    bool isDone() const;
    const std::string& currentItem() const;
};

#endif
