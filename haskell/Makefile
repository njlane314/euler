DEFAULT_PROBLEM := 001
PROBLEM ?= $(DEFAULT_PROBLEM)

GHC      := ghc
GHCFLAGS := -O2
SRC      := $(PROBLEM)/main.hs
TARGET   := build/$(PROBLEM)
OBJDIR   := build/$(PROBLEM).build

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

$(TARGET): $(SRC) Makefile
	mkdir -p $(dir $@) $(OBJDIR)
	$(GHC) $(GHCFLAGS) -outputdir $(OBJDIR) -o $@ $<

run: $(TARGET)
	./$(TARGET)

clean:
	rm -rf build

help:
	@printf '%s\n' 'Commands:'
	@printf '%s\n' '  ./new [number] ["title"]'
	@printf '%s\n' '  ./solutions'
	@printf '%s\n' '  make PROBLEM=001 run'
	@printf '%s\n' '  make solutions'

run-all:
	@tools/solutions

solutions: run-all

.PHONY: all run clean help solutions run-all
