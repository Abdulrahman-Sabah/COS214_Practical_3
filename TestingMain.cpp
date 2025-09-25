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

int main() {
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

    //Below are extra tests to try and increase the % coverage.

    // 1. Double-register same user
    ctrl.registerUser(u1);

    // 2. Remove user not in the room
    ctrl.removeUser(new Users("Ghost", "pw"));

    // 3. Save message with nullptr sender
    ctrl.saveMessage("System message", nullptr);

    // 4. Send message with nullptr sender
    ctrl.sendMessage("Null sender test", nullptr);

    // 5. TeacherUser sending a message
    TeacherUser teacher("Prof", "pw");
    teacher.send("Study hard!", &ctrl);

    // 6. Users: addCommand with nullptr 
    u1->addCommand(nullptr);
    u1->executeAll();  

    // 7. Empty message
    u1->addCommand(new SendMessageCommand(&ctrl, u1, ""));
    u1->executeAll();

    // 8. ReactionDecorator chained multiple times
    IMessage* base2 = new Message("ChainTest", "Alice");
    IMessage* dec1 = new ReactionDecorator(base2, "👍 by Bob");
    IMessage* dec2 = new ReactionDecorator(dec1, "🔥 by Name3");
    ctrl.saveMessage(dec2->getText(), u3);
    delete dec2;

    // 9. Message getter checks
    Message m("MsgBody", "SenderX");
    assert(m.getText().find("MsgBody") != std::string::npos);
    assert(m.getText().find("SenderX") != std::string::npos);

    // 10. ReactionDecorator getter checks
    IMessage* checkBase = new Message("ReactBase", "BaseSender");
    IMessage* decorated = new ReactionDecorator(checkBase, "🎉");
    assert(decorated->getText().find("🎉") != std::string::npos);
    delete decorated;

    delete u1; delete u2; delete u3;
    std::cout << "All tests done.\n";
    return 0;
}
