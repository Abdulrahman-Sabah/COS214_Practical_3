#ifndef MESSAGEDECORATOR_H
#define MESSAGEDECORATOR_H

#include "IMessage.h"   

class MessageDecorator : public IMessage {
protected:
    IMessage* wrappee;
public:
    MessageDecorator(IMessage* m) : wrappee(m) {}
    virtual ~MessageDecorator() { delete wrappee; }
    std::string getText() const override { return wrappee->getText(); }
};

#endif