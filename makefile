CC := gcc
CFLAGS := -Wall -Wextra
SOURCES := main.c kalman.c
TARGET := main.exe
LDLIBS := -lm
RM := cmd /c del /f /q

.PHONY: all run build clean FORCE

all: run

run: $(TARGET)
	-./$(TARGET)
	$(MAKE) --no-print-directory clean

build: $(TARGET)

$(TARGET): FORCE $(SOURCES) kalman.h
	$(CC) $(CFLAGS) $(SOURCES) -o $@ $(LDLIBS)

clean:
	$(RM) $(TARGET)

FORCE:
