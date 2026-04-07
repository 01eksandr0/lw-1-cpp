# Альтернатива CMake: make && ./build/TextDemo
CXX ?= clang++
CXXFLAGS ?= -std=c++17 -Wall -Wextra -I cpp/TextModelLib
AR ?= ar
BUILD = build

.PHONY: all clean

all: $(BUILD)/TextDemo

$(BUILD)/TextString.o: cpp/TextModelLib/TextString.cpp cpp/TextModelLib/TextString.h cpp/TextModelLib/IDigitAnalyzer.h
	mkdir -p $(BUILD)
	$(CXX) $(CXXFLAGS) -c cpp/TextModelLib/TextString.cpp -o $@

$(BUILD)/TextContainer.o: cpp/TextModelLib/TextContainer.cpp cpp/TextModelLib/TextContainer.h cpp/TextModelLib/TextString.h
	$(CXX) $(CXXFLAGS) -c cpp/TextModelLib/TextContainer.cpp -o $@

$(BUILD)/libTextModel.a: $(BUILD)/TextString.o $(BUILD)/TextContainer.o
	$(AR) rcs $@ $^

$(BUILD)/TextDemo: cpp/TextDemo/main.cpp $(BUILD)/libTextModel.a
	$(CXX) $(CXXFLAGS) cpp/TextDemo/main.cpp $(BUILD)/libTextModel.a -o $@

clean:
	rm -rf $(BUILD)
