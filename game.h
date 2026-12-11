#ifndef GAME_H
#define GAME_H

#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <conio.h>
#include <windows.h>

#define EASY_N 120
#define NORMAL_N 120
#define HARD_N 100
#define KILLER_N 30

void gotoxy(int x, int y);
void CursorView(char show);
void setcolor(int color);
void test();
int add(int a, int b);
void shuffle();
void loading();
void title();
void drawBorder();
int getDiff();
void makeWord();
void eraseWord(int n);
void moveWords();
void drawWords();
void drawStatus();
void drawInput();
void checkWord();
void checkKey();
void result();

#endif
