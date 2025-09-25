#include <iostream>
#include <cassert>
#include "Users.h"
#include "Name3.h"
#include "CtrlCat.h"
#include "Dogorithm.h"
#include "TeacherUser.h"
#include "AdminUser.h"
#include "SendMessageCommand.h"
#include "LogMessageCommand.h"
#include "IMessage.h"
#include "Message.h"
#include "ReactionDecorator.h"

int main() 
{
    CtrlCat ctrl;
    Dogorithm dogo;
    Users* u1 = new Users("Alice", "pw");
    Users* u2 = new Users("Bob", "pw");
    Users* u3 = new Name3();
    ctrl.registerUser(u1);
    ctrl.registerUser(u2);
    ctrl.registerUser(u3);
    dogo.registerUser(u2);
    dogo.registerUser(u1);
    u1->addCommand(new SendMessageCommand(&ctrl, u1, "Hello CtrlCat"));
    u1->addCommand(new LogMessageCommand(&ctrl, u1, "Hello CtrlCat"));
    u1->executeAll();
    u2->addCommand(new SendMessageCommand(&dogo, u2, "Hello Dogorithm"));
    u2->addCommand(new LogMessageCommand(&dogo, u2, "Hello Dogorithm"));
    u2->executeAll();
    assert(ctrl.messageCount() >= 1);
    assert(dogo.messageCount() >= 1);
    IMessage* base = new Message("Decorated test", "Tester");
    IMessage* dec = new ReactionDecorator(base, "❤️ by Tester");
    dogo.saveMessage(dec->getText(), u2);
    delete dec;
    for (size_t i = 0; i < ctrl.userCount(); ++i)
        std::cout << "CtrlCat user: " << ctrl.userAt(i)->getName() << "\n";
    AdminUser admin("Admin", "pw", &ctrl);
    admin.kick(&ctrl, u2);
    bool found = false;
    for (size_t i = 0; i < ctrl.userCount(); ++i)
        if (ctrl.userAt(i)->getName() == "Bob") found = true;
    assert(!found);
    delete u1; delete u2; delete u3;
    std::cout << "All tests done.\n";
    return 0;
}
