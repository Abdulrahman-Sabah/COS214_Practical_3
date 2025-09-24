#ifndef REACTIONDECORATOR_H
#define REACTIONDECORATOR_H

#include "MessageDecorator.h"
#include <string>

class ReactionDecorator : public MessageDecorator {
    std::string reaction; 
public:
    ReactionDecorator(IMessage* m, const std::string& r) : MessageDecorator(m), reaction(r) {}
    std::string getText() const override {
        return MessageDecorator::getText() + " [" + reaction + "]";
    }
};

#endif