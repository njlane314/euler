ROOT := $(abspath $(dir $(lastword $(MAKEFILE_LIST))))
PROBLEM := $(notdir $(CURDIR))

all:
	$(MAKE) -C $(ROOT) PROBLEM=$(PROBLEM)

run:
	$(MAKE) -C $(ROOT) PROBLEM=$(PROBLEM) run

clean:
	$(MAKE) -C $(ROOT) clean

.PHONY: all run clean
