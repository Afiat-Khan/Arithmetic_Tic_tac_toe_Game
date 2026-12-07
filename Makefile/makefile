=c
CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic -Iincludes

TARGET = tictactoe

SOURCES = $(wildcard src/*.cpp)

all: $(TARGET)

$(TARGET): $(SOURCES)
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all run clean
