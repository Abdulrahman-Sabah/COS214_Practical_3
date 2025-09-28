# AdminUser.o: AdminUser.cpp AdminUser.h Users.h ChatRoom.h Command.h
# 	g++ -c AdminUser.cpp -std=c++98

# ChatRoom.o: ChatRoom.cpp ChatRoom.h Users.h IUserIterator.h IMessageIterator.h
# 	g++ -c ChatRoom.cpp -std=c++98

# Command.o: Command.cpp Command.h ChatRoom.h Users.h
# 	g++ -c Command.cpp -std=c++98

# CtrlCat.o: CtrlCat.cpp CtrlCat.h ChatRoom.h
# 	g++ -c CtrlCat.cpp -std=c++98

# Dogorithm.o: Dogorithm.cpp Dogorithm.h ChatRoom.h
# 	g++ -c Dogorithm.cpp -std=c++98

# IMessageIterator.o: IMessageIterator.cpp IMessageIterator.h
# 	g++ -c IMessageIterator.cpp -std=c++98

# IUserIterator.o: IUserIterator.cpp IUserIterator.h
# 	g++ -c IUserIterator.cpp -std=c++98

# LogMessageCommand.o: LogMessageCommand.cpp LogMessageCommand.h Command.h
# 	g++ -c LogMessageCommand.cpp -std=c++98

# MessageIterator.o: MessageIterator.cpp MessageIterator.h IMessageIterator.h
# 	g++ -c MessageIterator.cpp -std=c++98

# Name3.o: Name3.cpp Name3.h Users.h
# 	g++ -c Name3.cpp -std=c++98

# SendMessageCommand.o: SendMessageCommand.cpp SendMessageCommand.h Command.h
# 	g++ -c SendMessageCommand.cpp -std=c++98

# TeacherUser.o: TeacherUser.cpp TeacherUser.h Users.h
# 	g++ -c TeacherUser.cpp -std=c++98

# Users.o: Users.cpp Users.h ChatRoom.h Command.h
# 	g++ -c Users.cpp -std=c++98

# UserIterator.o: UserIterator.cpp UserIterator.h IUserIterator.h
# 	g++ -c UserIterator.cpp -std=c++98

# TestingMain.o: TestingMain.cpp Users.h ChatRoom.h
# 	g++ -c TestingMain.cpp -std=c++98

# DemoMain.o: DemoMain.cpp Users.h ChatRoom.h
# 	g++ -c DemoMain.cpp -std=c++98

# TestingMain: AdminUser.o ChatRoom.o Command.o CtrlCat.o Dogorithm.o \
# 	IMessageIterator.o IUserIterator.o LogMessageCommand.o \
# 	MessageIterator.o Name3.o SendMessageCommand.o TeacherUser.o \
# 	Users.o UserIterator.o TestingMain.o
# 	g++ -o TestingMain -std=c++98

# DemoMain: AdminUser.o ChatRoom.o Command.o CtrlCat.o Dogorithm.o \
# 	IMessageIterator.o IUserIterator.o LogMessageCommand.o \
# 	MessageIterator.o Name3.o SendMessageCommand.o TeacherUser.o \
# 	Users.o UserIterator.o DemoMain.o
# 	g++ -o DemoMain -std=c++98

# run: TestingMain
# 	./TestingMain

# demo: DemoMain
# 	./DemoMain

# clean:
# 	rm -f *.o TestingMain DemoMain

# valgrind_TestingMain: TestingMain

# 	@valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./TestingMain

CXX ?= g++
CXXFLAGS ?= -std=c++11 -Wall -Wextra -g
LDFLAGS ?=

SRCS := $(wildcard *.cpp)
OBJS := $(patsubst %.cpp,%.o,$(SRCS))

COMMON_OBJS := $(filter-out DemoMain.o TestingMain.o,$(OBJS))

.PHONY: all DemoMain TestingMain run demo-run clean

all: DemoMain TestingMain

DemoMain: DemoMain.o $(COMMON_OBJS)
	$(CXX) $(LDFLAGS) -o $@ $^

TestingMain: TestingMain.o $(COMMON_OBJS)
	$(CXX) $(LDFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c -o $@ $<

run: TestingMain
	@echo "Running automated tests (TestingMain)..."
	./TestingMain

demo-run: DemoMain
	@echo "Launching interactive demo (DemoMain)..."
	./DemoMain

clean:
	rm -f $(OBJS) DemoMain TestingMain
	@echo "Cleaned object files and executables."

valgrind: TestingMain
	@echo "Running Valgrind on TestingMain..."
	valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./TestingMain