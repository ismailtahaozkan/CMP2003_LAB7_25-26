CXX = g++
CXXFLAGS = -Wall --std=c++17

TARGET = runTests

TESTS = $(wildcard test_*.cpp)

all: $(TARGET)

$(TARGET): $(TESTS) catch_amalgamated.cpp MainProgram.cpp
	$(CXX) $(CXXFLAGS) -c catch_amalgamated.cpp -o catch_amalgamated.o
	$(CXX) $(CXXFLAGS) -Dmain=student_main -c MainProgram.cpp -o MainProgram.o
	$(CXX) $(CXXFLAGS) -c $(TESTS)
	$(CXX) $(CXXFLAGS) catch_amalgamated.o MainProgram.o *.o -o $(TARGET)

test: $(TARGET)
	./$(TARGET)

clean:
	rm -f *.o $(TARGET)
