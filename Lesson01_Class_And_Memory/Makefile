CXX = g++
CXXFLAGS = -Wall -std=c++11

test: test_character
	./test_character

test_character: test_character.cpp GameCharacter.h
	$(CXX) $(CXXFLAGS) -o test_character test_character.cpp

clean:
	rm -f test_character