CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -MMD -MP
SRC = $(wildcard *.cpp)
OBJ = $(SRC:.cpp=.o)
TARGET = spele

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $<

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f *.o *.d $(TARGET) $(TARGET).exe

-include $(SRC:.cpp=.d)

.PHONY: run clean