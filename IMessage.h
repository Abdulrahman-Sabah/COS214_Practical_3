#ifndef IMESSAGE_H
#define IMESSAGE_H

#include <string>

class IMessage {
public:
    virtual ~IMessage() {}
    virtual std::string getText() const = 0;
};

#endif