#This is the makefile for project p1

CC	= g++
CFLAGS  = -g3

TARGET1 = USER
TARGET2 = OSS

OBJS1	= USER.o
OBJS2	= OSS.o

all:	$(TARGET1) $(TARGET2)

$(TARGET1):	$(OBJS1)
	$(CC) -o $(TARGET1) $(OBJS1)

$(TARGET2):	$(OBJS2)
	$(CC) -o $(TARGET2) $(OBJS2)

USER.o:		USER.cpp
	$(CC) $(CFLAGS) -c USER.cpp

OSS.o:		OSS.cpp
	$(CC) $(CFLAGS) -c OSS.cpp

clean:
	/bin/rm -f *.o $(TARGET1) $(TARGET2)
