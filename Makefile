# Name: andrewaubuchon
# Class: EECS 348
# Lab 8 - Makefile
# Date: October 21, 2025
# KUID: 3165875

CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -O2

all: task1 task2

task1: task1_andrewaubuchon.c
	$(CC) $(CFLAGS) -o task1 task1_andrewaubuchon.c

task2: task2_andrewaubuchon.c
	$(CC) $(CFLAGS) -o task2 task2_andrewaubuchon.c

clean:
	rm -f task1 task2
