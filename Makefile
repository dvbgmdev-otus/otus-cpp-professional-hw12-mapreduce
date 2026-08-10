.PHONY: all clean

PROGRAMS := mapper reducer mapper_mean reducer_mean mapper_variance reducer_variance
TARGETS := $(addprefix bin/,$(PROGRAMS))

all: $(TARGETS)

bin:
	mkdir -p bin

bin/mapper_mean bin/mapper_variance: price_parser.h

bin/%: %.cpp | bin
	g++ -o $@ $<

clean:
	rm -rf bin output
