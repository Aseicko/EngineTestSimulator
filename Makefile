CXX = g++
CXXFLAGS = -Wall -Wextra -I./include -I./include/Engines -I./include/TestStands -MMD

SRCDIR = src
OBJDIR = .obj
BINDIR = .bin
INCDIR = include include/Engines include/TestStands

TARGET = $(BINDIR)/main

SRCS = $(shell find $(SRCDIR) -name '*.cpp')
OBJS = $(patsubst $(SRCDIR)/%.cpp,$(OBJDIR)/%.o,$(SRCS))
DEPS = $(OBJS:.o=.d)

all: $(TARGET)

$(TARGET): $(OBJS) | $(BINDIR)
	$(CXX) $(CXXFLAGS) -o $@ $(OBJS)

$(OBJDIR)/%.o: $(SRCDIR)/%.cpp | $(OBJDIR)
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJDIR):
	@mkdir -p $@

$(BINDIR):
	@mkdir -p $@

clear:
	rm -rf $(OBJS) $(DEPS) $(TARGET)

re: clear all

run: $(TARGET)
	./$(TARGET)

-include $(DEPS)

.PHONY: all clear re run