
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
