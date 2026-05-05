DEFAULT_PROBLEM := 001
PROBLEM ?= $(DEFAULT_PROBLEM)

CXX      := clang++
SDKROOT  := $(shell xcrun --show-sdk-path 2>/dev/null)
CXXFLAGS := -std=c++17 -Wall -Wextra -O2

ifneq ($(SDKROOT),)
CXXFLAGS += -isystem $(SDKROOT)/usr/include/c++/v1
endif

COMMON_DIR     := common
COMMON_HEADERS := $(wildcard $(COMMON_DIR)/*.hpp)
SRC            := $(PROBLEM)/main.cpp
TARGET         := build/$(PROBLEM)

CHECK_SRC := 1
ifneq ($(filter help clean solutions run-all,$(MAKECMDGOALS)),)
ifeq ($(filter-out help clean solutions run-all,$(MAKECMDGOALS)),)
CHECK_SRC := 0
endif
endif

ifeq ($(CHECK_SRC),1)
ifeq ($(wildcard $(SRC)),)
$(error No solution found at $(SRC))
endif
endif

all: $(TARGET)

$(TARGET): $(SRC) $(COMMON_HEADERS) Makefile
	mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) -I$(COMMON_DIR) -o $@ $<

run: $(TARGET)
	./$(TARGET)

clean:
	rm -rf build

help:
	@printf '%s\n' 'Commands:'
	@printf '%s\n' '  ./new [number] ["title"]'
	@printf '%s\n' '  ./solutions'
	@printf '%s\n' '  make PROBLEM=003 run'
	@printf '%s\n' '  make solutions'

run-all:
	@tools/solutions

solutions: run-all

.PHONY: all run clean help solutions run-all
