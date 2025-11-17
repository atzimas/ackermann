srcdir	= .
CC      = cc
CFLAGS  = -std=c99 -O2 -Wall -Wextra -I. -Iinclude
SRCS_C  = $(wildcard $(srcdir)/*.c)
OBJS    = $(SRCS_C:.c=.o)
TARGET  = ack

all: $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $<

clean:
	$(RM) $(OBJS) $(TARGET)

distclean: clean

.PHONY: all clean distclean

