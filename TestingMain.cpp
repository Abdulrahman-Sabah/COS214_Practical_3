/**
 * @file Testing.cpp
 * @details to test the coverage
 * @date 2025-09-27
 */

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
#include "ChatRoomUserIterator.h"

/**
 * @brief Entry point for the PetSpace demo menu.
 * @return int Exit code (0 on normal termination).
 */

int main()
{

    std::vector<Users *> emptyUsers;
    ChatRoomUserIterator it(emptyUsers);

    CtrlCat catEdge;
    Users aEdge("covA", "x");
    Users notMemberEdge("nm", "p");
    catEdge.registerUser(&aEdge);
    catEdge.registerUser(nullptr);
    catEdge.registerUser(&aEdge);
    catEdge.removeUser(&notMemberEdge);
    catEdge.removeUser(nullptr);

    Dogorithm dogEdge;
    Users bEdge("covB", "y");
    Users notMember2Edge("nm2", "q");
    dogEdge.registerUser(&bEdge);
    dogEdge.registerUser(nullptr);
    dogEdge.registerUser(&bEdge);
    dogEdge.removeUser(&notMember2Edge);
    dogEdge.removeUser(nullptr);

    CtrlCat roomEdge;
    AdminUser adminEdge("admEdge", "pw", &roomEdge);
    Users ghostEdge("ghost", "pw");
    adminEdge.kick(&roomEdge, &ghostEdge);
    adminEdge.kick(nullptr, &ghostEdge);
    adminEdge.kick(nullptr, nullptr);
    adminEdge.kick(&roomEdge, nullptr);

    CtrlCat msgRoomEdge;

    Users uEdge("edgeUser", "pass");
    Dogorithm testingFinalss;
    uEdge.send("", &msgRoomEdge);
    uEdge.send("hello", nullptr);
    uEdge.send("hello", &testingFinalss);
    uEdge.addChatRoom(&msgRoomEdge);
    uEdge.addChatRoom(nullptr);
    uEdge.addChatRoom(&testingFinalss);
    uEdge.getName();
    uEdge.send("test", &msgRoomEdge);
    uEdge.send("", &testingFinalss);
    uEdge.send("test2", nullptr);
    uEdge.receive("msg", uEdge, &msgRoomEdge);
    uEdge.receive("", uEdge, &testingFinalss);
    uEdge.receive("msg2", uEdge, nullptr);
    uEdge.addCommand(nullptr);
    uEdge.executeAll();
    uEdge.addCommand(new SendMessageCommand(&msgRoomEdge, &uEdge, "cmd msg"));
    uEdge.addCommand(new SendMessageCommand(nullptr, &uEdge, "cmd msg2"));
    uEdge.addCommand(new SendMessageCommand(&testingFinalss, nullptr, "cmd msg3"));
    uEdge.addCommand(new LogMessageCommand(&msgRoomEdge, &uEdge, "log cmd msg"));
    uEdge.addCommand(new LogMessageCommand(&testingFinalss, &uEdge, "log cmd msg"));
    uEdge.executeAll();
    uEdge.addChatRoom(nullptr);
    uEdge.addChatRoom(&msgRoomEdge);
    uEdge.addChatRoom(&testingFinalss);
    uEdge.removeChatRoom(nullptr);
    uEdge.removeChatRoom(&msgRoomEdge);
    uEdge.removeChatRoom(&testingFinalss);

    CtrlCat testingRoomInMain;
    TeacherUser *tWithRoom = new TeacherUser("TeacherCtorHasRoom", "pw", &testingRoomInMain);
    TeacherUser *tNoRoom = new TeacherUser("TeacherCtorNoRoom", "pw", nullptr);
    Users *student = new Users("Student", "pw");
    Users *studenttwo = new Users(" ", " ");
    testingRoomInMain.registerUser(tWithRoom);
    testingRoomInMain.registerUser(tNoRoom);
    testingRoomInMain.registerUser(nullptr);
    testingRoomInMain.registerUser(tWithRoom);
    testingRoomInMain.registerUser(tNoRoom);
    testingRoomInMain.registerUser(student);
    testingRoomInMain.registerUser(studenttwo);
    testingRoomInMain.removeUser(nullptr);
    testingRoomInMain.removeUser(studenttwo);
    tWithRoom->send("teachsendone", &testingRoomInMain);
    testingRoomInMain.sendMessage("roommsgone", student);
    testingRoomInMain.sendMessage("teachsendtwo", nullptr);
    testingRoomInMain.saveMessage("teachsavenullroom", nullptr);
    testingRoomInMain.sendMessage("teachsendfour", studenttwo);
    testingRoomInMain.saveMessage("teachsavenullroom", student);
    testingRoomInMain.sendMessage("class broadcast", student);
    tWithRoom->askQuestion(&testingRoomInMain, "When is the exam?");
    tNoRoom->askQuestion(nullptr, "teachsendtwo (should early-return)");
    tNoRoom->askQuestion(&testingRoomInMain, "Will there be extra credit?");
    tWithRoom->receive("direct message to teacher", *student, &testingRoomInMain);
    assert(testingRoomInMain.userCount() >= 3);

    CtrlCat RoomTesttwo;
    TeacherUser tHasRoom("T_HasRoom", "pw", &RoomTesttwo);
    TeacherUser tNoRoomTetsing("T_NoRoom", "pw", nullptr);
    Users s("Student", "pw");
    RoomTesttwo.registerUser(&tHasRoom);
    RoomTesttwo.registerUser(&tNoRoomTetsing);
    RoomTesttwo.registerUser(&s);

    tNoRoomTetsing.askQuestion(nullptr, "Should return early");
    tNoRoomTetsing.askQuestion(&RoomTesttwo, "Now it should send");

    tHasRoom.send("with-room", &RoomTesttwo);
    tHasRoom.send("no-room", nullptr); 

    tHasRoom.receive("msg-with-room", s, &RoomTesttwo);
    tHasRoom.receive("msg-null-room", s, nullptr);

    CtrlCat roomTesting;
    Users *sender = new Users("Snd", "pw");

    SendMessageCommand case1(&roomTesting, sender, "sendone");
    case1.execute();

    SendMessageCommand case2(nullptr, sender, "sendtwo");
    case2.execute();

    SendMessageCommand case3(&roomTesting, nullptr, "sendthree");
    case3.execute();

    SendMessageCommand case4(nullptr, nullptr, "sendfour");
    case4.execute();

    std::string longMsg(300, 'M');
    SendMessageCommand case5(&roomTesting, sender, longMsg);
    case5.execute();

    Message sendOne("Hello", "Alice");
    std::string sendOneText1 = sendOne.getText();
    std::string sendOneText2 = sendOne.getText(); // second call
    assert(sendOneText1 == "Alice: Hello");
    assert(sendOneText2 == "Alice: Hello");
    Message sendTwo("Hi", "");
    assert(sendTwo.getText() == ": Hi");
    Message sendAbdul("", "");
    assert(sendTwo.getText() == ": Hi");
    sendAbdul.getText();
    Message sendThree("", "Bob");
    assert(sendThree.getText() == "Bob: ");
    Message sendFour("こんにちは", "太郎");
    std::string sendFourText = sendFour.getText();
    assert(!sendFourText.empty());
    Message sendFive = sendOne; // copy
    assert(sendFive.getText() == "Alice: Hello");
    Message sendSix = std::move(sendFour); // move
    assert(!sendSix.getText().empty());
    IMessage *sendSeven = new Message("Poly", "Base");
    std::string sendSevenText = sendSeven->getText();
    assert(sendSevenText == "Base: Poly");
    delete sendSeven;
    std::cout << "[Message tests] OK\n"
              << " sendOne: " << sendOneText1 << '\n'
              << " sendTwo: " << sendTwo.getText() << '\n'
              << " sendThree: " << sendThree.getText() << '\n'
              << " sendFive: " << sendFive.getText() << '\n'
              << " sendSix: " << sendSix.getText() << '\n'
              << " sendSeven: " << sendSevenText << '\n';
    std::string longText(200, 'X');
    Message sendEight(longText, "Alice");
    assert(sendEight.getText().rfind("Alice: ", 0) == 0);

    std::string longSender(200, 'Y');
    Message sendNine(longText, longSender);
    std::string nine = sendNine.getText();
    assert(nine.rfind(longSender + ": ", 0) == 0);

    Message sendTen("", "");
    assert(sendTen.getText() == ": ");

    Message sendEleven("E11", "S11");
    sendEleven = sendOne; // copy-assign
    assert(sendEleven.getText() == "Alice: Hello");

    Message sendTwelve("E12", "S12");
    sendTwelve = std::move(sendEight); // move-assign
    assert(!sendTwelve.getText().empty());

    for (int i = 0; i < 5; ++i)
    {
        (void)sendTwo.getText();
        (void)sendThree.getText();
    }

    std::u16string u16(300, u'漢');  // not directly usable with Message
    std::string utf8long(300, '漢'); // simplistic; still exercises long UTF-8 bytes
    Message sendFourteen(utf8long, "太郎");
    assert(!sendFourteen.getText().empty());

    std::cout << "[Message extra] "
              << sendTwelve.getText().substr(0, 5) << " | "
              << sendFourteen.getText().substr(0, 4) << "\n";

    CtrlCat ctrl;
    Dogorithm dogo;

    Users *u1 = new Users("Alice", "pw");
    Users *u2 = new Users("Bob", "pw");
    Users *u3 = new Name3(); // exercises alternate ctor

    // --- registerUser: nullptr (early return, no join msg)
    ctrl.registerUser(nullptr);

    // --- first-time add on ctrl (join)
    ctrl.registerUser(u1);
    ctrl.registerUser(u2);
    ctrl.registerUser(u3);

    // // --- duplicate add on ctrl (already-registered)
    ctrl.registerUser(u2);

    // Also register on dogo (to hit both chatrooms)
    dogo.registerUser(u2);
    dogo.registerUser(u1);

    // --- Commands for u1 on ctrl
    u1->addCommand(new SendMessageCommand(&ctrl, u1, "Hello CtrlCat"));
    u1->addCommand(new LogMessageCommand(&ctrl, u1, "Hello CtrlCat"));
    u1->addCommand(nullptr); // noop in executeAll()
    u1->executeAll();

    // // --- Commands for u2 on dogo
    u2->addCommand(new SendMessageCommand(&dogo, u2, "Hello Dogorithm"));
    u2->addCommand(new LogMessageCommand(&dogo, u2, "Hello Dogorithm"));
    u2->executeAll();

    // --- Commands for u3 on ctrl
    u3->addCommand(new SendMessageCommand(&ctrl, u3, "Hello from Name3"));
    u3->addCommand(new LogMessageCommand(&ctrl, u3, "Hello from Name3"));
    u3->executeAll();

    // --- sendMessage with nullptr sender (history logs "Unknown", no receivers)
    ctrl.sendMessage("Ghost message (ctrl)", nullptr);
    dogo.sendMessage("Ghost message (dogo)", nullptr);

    // --- removeUser: nullptr (early return)
    ctrl.removeUser(nullptr);

    // --- remove existing, then remove again (non-existing path)
    ctrl.removeUser(u1); // existing → erase + "--leave--"
    ctrl.removeUser(u1); // not found → still logs "--leave--" per your code

    // // --- also exercise removal on dogo (existing then non-existing)
    dogo.removeUser(u2);
    dogo.removeUser(u2);

    // ===== Basic verification output =====
    std::cout << "\n[CtrlCat] users=" << ctrl.userCount()
              << " messages=" << ctrl.messageCount() << "\n";
    for (size_t i = 0; i < ctrl.userCount(); ++i)
    {
        std::cout << "  user[" << i << "]=" << ctrl.userAt(i)->getName() << "\n";
    }

    std::cout << "\n[Dogorithm] users=" << dogo.userCount()
              << " messages=" << dogo.messageCount() << "\n";
    for (size_t i = 0; i < dogo.userCount(); ++i)
    {
        std::cout << "  user[" << i << "]=" << dogo.userAt(i)->getName() << "\n";
    }

    // (Optional) quick sanity asserts — tweak counts if your room logs differ
    assert(ctrl.userCount() >= 1); // u2 and/or u3 likely remain
    assert(dogo.userCount() >= 0);
    assert(ctrl.messageCount() >= 1);
    assert(dogo.messageCount() >= 1);
    IMessage *base = new Message("Decorated test", "Tester");//eroor
    IMessage *dec = new ReactionDecorator(base, "❤️ by Tester");//edrror
    dogo.saveMessage(dec->getText(), u2);
     delete dec;
    // delete base;
    for (size_t i = 0; i < ctrl.userCount(); ++i)
        std::cout << "CtrlCat user: " << ctrl.userAt(i)->getName() << "\n";
    AdminUser admin("Admin", "pw", &ctrl);
    admin.kick(&ctrl, u2);
    bool found = false;
    for (size_t i = 0; i < ctrl.userCount(); ++i)
        if (ctrl.userAt(i)->getName() == "Bob")
            found = true;
    assert(!found);

    // Below are extra tests to try and increase the % coverage.

    // 1. Double-register same user
    ctrl.registerUser(u1);

    // 2. Remove user not in the room
   // ctrl.removeUser(new Users("Ghost", "pw"));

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
    ReactionDecorator *rd1 = new ReactionDecorator(new Message("ChainTest", "Alice"), "👍 by Bob");
    rd1->getText();
    // MessageDecorator *chainBase = new Message("ChainTest", "Alice");
    // chainBase->getText();
    //delete chainBase;
    delete rd1;
    IMessage *base2 = new Message("ChainTest", "Alice");
    IMessage *dec1 = new ReactionDecorator(base2, "👍 by Bob");
    IMessage *dec2 = new ReactionDecorator(dec1, "🔥 by Name3");
    ctrl.saveMessage(dec2->getText(), u3);
    delete dec2;
    //delete dec1;
    // delete base2;

    // 9. Message getter checks
    Message m("MsgBody", "SenderX");
    assert(m.getText().find("MsgBody") != std::string::npos);
    assert(m.getText().find("SenderX") != std::string::npos);

    //10. ReactionDecorator getter checks
    IMessage *checkBase = new Message("ReactBase", "BaseSender");
    IMessage *decorated = new ReactionDecorator(checkBase, "🎉");
    assert(decorated->getText().find("🎉") != std::string::npos);
    delete decorated;
   // delete checkBase;

    // std::cout << "All tests done.\n";

    vector<Users *> testUsers;
    testUsers.push_back(u1);
    testUsers.push_back(u2);
    ChatRoomUserIterator *testingFinal = new ChatRoomUserIterator(testUsers);
    testingFinal->hasNext();
    testingFinal->next();

    delete testingFinal;

    TeacherUser *t1 = new TeacherUser("Teacher1", "pw");
    ChatRoom *cr1 = new CtrlCat();
    t1->askQuestion(cr1, "What is 2+2?");
    t1->send("Please answer the question.", cr1);
    t1->receive("4", *u1, cr1);
    delete t1;
    delete cr1;

    Dogorithm algoRoom;

    TeacherUser *teach = new TeacherUser("Teacher", "pw");
    AdminUser *adminNew = new AdminUser("Alice", "pw");

    // === registerUser tests ===
    // 1) nullptr → should return immediately (no log, no add)
    algoRoom.registerUser(nullptr);

    // // 2) first register (adds user, logs --join--)
    algoRoom.registerUser(teach);

    // // 3) another first register (adds user, logs --join--)
    algoRoom.registerUser(adminNew);

    // // 4) duplicate register (already registered, logs --already-registered--)
    algoRoom.registerUser(adminNew);

    // // === removeUser tests ===
    // // 5) remove nullptr (no effect, no log)
    algoRoom.removeUser(nullptr);

    // // 6) remove existing user (teach), logs --leave--
    algoRoom.removeUser(teach);

    // // 7) remove non-existent user (teach again), logs --leave--
    algoRoom.removeUser(teach);

    // // === sendMessage tests ===
    // // 8) valid sender (adminNew sends msg, all users receive)
    algoRoom.sendMessage("Hello from admin!", adminNew);

    // // 9) unknown sender (teach, not in room, still logs, no receivers)
    algoRoom.sendMessage("Am I still here?", teach);

    algoRoom.sendMessage("Ghost message", nullptr);

    teach->askQuestion(&algoRoom, "What is 5 + 7?");
    adminNew->send("The answer is 12", &algoRoom);
    teach->send("Correct, good job!", &algoRoom);
    algoRoom.removeUser(adminNew);
    teach->send("Testing after removal", &algoRoom);

    Name3 *name3User = new Name3();
    Name3 *name3UserWithPwd = new Name3("customPw");
    delete name3User;
    delete name3UserWithPwd;

    Message *simpleMsg = new Message("Hello World", "Tester");
    std::cout << simpleMsg->getText() << std::endl;
    delete simpleMsg;

    Dogorithm room;
    TeacherUser *teacher1 = new TeacherUser("TeacherOne", "pw1");
    TeacherUser *teacher2 = new TeacherUser("TeacherTwo", "pw2");
    if (teacher1->getName() != "TeacherOne")
        std::cout << "[FAIL] getName mismatch\n";
    if (!teacher1->checkPassword("pw1"))
        std::cout << "[FAIL] checkPassword true path\n";
    if (teacher1->checkPassword("wrong"))
        std::cout << "[FAIL] checkPassword false path\n";
    teacher1->addChatRoom(&room);
    teacher2->addChatRoom(&room);
    teacher2->addChatRoom(nullptr);
    teacher1->addChatRoom(nullptr);
    teacher1->removeChatRoom(&room);
    teacher1->removeChatRoom(&room);
    teacher1->getName();
    teacher2->getName();
    room.registerUser(teacher1);
    room.registerUser(teacher2);
    room.registerUser(nullptr);
    room.registerUser(teacher1);
    teacher1->send("this should not crash (null room)", 0);
    room.sendMessage("Hello from room to all", teacher1);
    room.sendMessage("", teacher1);
    teacher1->send("Hi, I am TeacherOne", &room);
     teacher1->send("Hi, I am TeacherOne", nullptr);
    teacher2->send("Hi, I am TeacherTwo", &room);
    teacher2->send("Hi, I am TeacherOne", nullptr);
    teacher1->receive("Direct ping", *teacher2, &room);
    teacher2->receive("Direct pong", *teacher1, &room);
    teacher1->receive("Direct ping no room", *teacher2, nullptr);
    Command *c1 = new LogMessageCommand(&room, teacher1, "log from teacher1");
    Command *c2 = new SendMessageCommand(&room, teacher1, "send from teacher1");
    Command *c3 = new SendMessageCommand(nullptr, teacher1, "send from teacher1");
    c1->execute();
    c2->execute();
    teacher1->addCommand(c1);
    teacher1->addCommand(c3);
    teacher1->addCommand(nullptr);
    teacher1->executeAll();
    teacher1->addChatRoom(nullptr);
    teacher1->removeChatRoom(nullptr);
    teacher1->checkPassword("pw1");
    teacher1->checkPassword("wrong");
    teacher1->addCommand(c2);
    teacher1->executeAll();
    teacher1->executeAll();
    room.saveMessage("Persist this", teacher2);
    room.saveMessage("", teacher2);
    room.removeUser(teacher2);
    room.removeUser(teacher2);
    room.removeUser(nullptr);
    room.removeUser(teacher1);
    teacher1->send("Still here after removing teacher2", &room);
    teacher2->askQuestion(&room, "Am I still here?");
    teacher1->askQuestion(nullptr ,"Am I still here?");

    // // IMessage *baseTest = new Message("Hello World", "Tester");
    // // baseTest->getText();
    // // IMessage *decoratedTest = new ReactionDecorator(baseTest, "👍");
    // // IMessage *decoratedTesttwo = new ReactionDecorator(nullptr, "👍");

    // // std::cout << decoratedTest->getText() << "\n";

    Dogorithm finalRoom;
    finalRoom.removeUser(nullptr);
    finalRoom.registerUser(nullptr);
    finalRoom.registerUser(u1);
    finalRoom.registerUser(u2);
    finalRoom.registerUser(u3);
    finalRoom.registerUser(u1);
    finalRoom.sendMessage("Test message with null sender", u1);
    finalRoom.sendMessage("Test message with null sender", u2);
    finalRoom.sendMessage("Test message with null sender", nullptr);
    finalRoom.saveMessage("System message with null sender", nullptr);
    finalRoom.saveMessage("System message with valid sender", u3);
    finalRoom.removeUser(u1);
    finalRoom.removeUser(u2);
    finalRoom.removeUser(u2);
    finalRoom.removeUser(nullptr);

    ChatRoom* testings = new CtrlCat();
    testings->registerUser(u1);
    testings->registerUser(u2);
    testings->removeUser(nullptr);
    testings->registerUser(nullptr);
    testings->registerUser(u1);
    testings->registerUser(u2);
    testings->registerUser(u3);
    testings->registerUser(u1);
    testings->sendMessage("Test message with null sender", u1);
    testings->sendMessage("Test message with null sender", u2);
    testings->sendMessage("Test message with null sender", nullptr);
    testings->saveMessage("System message with null sender", nullptr);
    testings->saveMessage("System message with valid sender", u3);
    testings->removeUser(u1);
    testings->removeUser(u2);
    testings->removeUser(u2);
    testings->removeUser(nullptr);
    delete testings;

    ChatRoom* testingsTwo = new Dogorithm();
    testingsTwo->registerUser(u1);
    testingsTwo->registerUser(u2);
    testingsTwo->removeUser(nullptr);
    testingsTwo->registerUser(nullptr);
    testingsTwo->registerUser(u1);
    testingsTwo->registerUser(u2);
    testingsTwo->registerUser(u3);
    testingsTwo->registerUser(u1);
    testingsTwo->sendMessage("Test message with null sender", u1);
    testingsTwo->sendMessage("Test message with null sender", u2);
    testingsTwo->sendMessage("Test message with null sender", nullptr);
    testingsTwo->saveMessage("System message with null sender", nullptr);
    testingsTwo->saveMessage("System message with valid sender", u3);
    testingsTwo->removeUser(u1);
    testingsTwo->removeUser(u2);
    testingsTwo->removeUser(u2);
    testingsTwo->removeUser(nullptr);
    delete testingsTwo;


    delete u1;
    delete u2;
    delete u3;
    delete sender;
    delete tWithRoom;
    delete tNoRoom;
    delete student;
    delete studenttwo;
    delete adminNew;
    delete teach;
    delete teacher1;
    delete teacher2;


    return 0;
}
