#ifndef MESSAGE_H
#define MESSAGE_H

#include "IMessage.h"
#include <string>

class Message : public IMessage {
    std::string text;
    std::string sender;
public:
    Message(const std::string& t, const std::string& s) : text(t), sender(s) {}
    std::string getText() const override {
        return sender + ": " + text;
    }
};

#endif