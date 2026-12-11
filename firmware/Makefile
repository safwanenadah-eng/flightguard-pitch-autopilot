# Makefile for FlightGuard Pitch Autopilot
# FreeRTOS 10ms Control Task with SCADE PID Controller
# Compiled with MinGW/GCC

# Compiler settings
CC = gcc
CFLAGS = -Wall -O2 -g
CFLAGS += -DFreeRTOS_configUSE_16_BIT_TICKS=0
CFLAGS += -DFREERTOS

# Include paths
INCLUDES = -I./include -I./src -I./FreeRTOS_Source/include -I./FreeRTOS_Source/portable/MSVC-MingW

# Source files - SCADE generated code
SCADE_SRC = \
	src/PitchController_PID_Control.c \
	src/kcg_types.c \
	src/kcg_consts.c

# Source files - FreeRTOS
FREERTOS_SRC = \
	./FreeRTOS_Source/portable/MemMang/heap_4.c \
	./FreeRTOS_Source/portable/MSVC-MingW/port.c \
	./FreeRTOS_Source/croutine.c \
	./FreeRTOS_Source/event_groups.c \
	./FreeRTOS_Source/list.c \
	./FreeRTOS_Source/queue.c \
	./FreeRTOS_Source/tasks.c \
	./FreeRTOS_Source/timers.c

# Source files - main application
APP_SRC = src/main.c src/application_hooks.c

# All sources
SRCS = $(APP_SRC) $(SCADE_SRC) $(FREERTOS_SRC)

# Object files
OBJS = $(SRCS:.c=.o)

# Target executable
TARGET = flightguard.exe

# Libraries
LIBS = -lwinmm

# Default target
all: $(TARGET)

# Link
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ $(LIBS)
	@echo "Build complete: $(TARGET)"

# Compile C files to object files
%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c -o $@ $<

# Clean
clean:
	rm -f $(OBJS) $(TARGET)
	rm -f src/*.o
	@echo "Clean complete"

# Rebuild
rebuild: clean all

# Run
run: all
	./$(TARGET)

# Phony targets
.PHONY: all clean rebuild run