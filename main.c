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

int score = 0;
int life = 5;
int level = 1;
int sp = 700;
int i, j, k;
int cnt = 0;
int tmp = 0;
int a, b, c;
int gameover = 0;
int combo = 0;
int maxcombo = 0;
int hit = 0;
int killhit = 0;
int miss = 0;
int typo = 0;
int highscore = 0;
int playsec = 0;
time_t startTime;

char easy[EASY_N][20] = {
    "cat", "dog", "sun", "moon", "star", "tree", "book", "desk", "pen", "cup",
    "bag", "hat", "shoe", "bird", "fish", "milk", "rice", "cake", "road", "door",
    "wind", "rain", "snow", "cloud", "river", "house", "chair", "table", "apple", "lemon",
    "grape", "bread", "water", "light", "music", "green", "happy", "smile", "dream", "phone",
    "boat", "bear", "lion", "duck", "frog", "goat", "horse", "mouse", "sheep", "tiger",
    "zebra", "whale", "shark", "snake", "ant", "bee", "cow", "pig", "hen", "egg",
    "jam", "pie", "tea", "ice", "fire", "sand", "rock", "hill", "lake", "sea",
    "sky", "leaf", "rose", "seed", "farm", "park", "shop", "bank", "city", "town",
    "home", "room", "wall", "roof", "floor", "bed", "lamp", "clock", "key", "box",
    "ball", "game", "toy", "kite", "drum", "song", "dance", "paint", "color", "red",
    "blue", "pink", "black", "white", "gold", "silver", "friend", "family", "baby", "face",
    "hand", "foot", "head", "nose", "ear", "eye", "hair", "mouth", "arm", "leg"
};

char normal[NORMAL_N][20] = {
    "computer", "keyboard", "monitor", "program", "student", "teacher", "library", "hospital", "airport", "station",
    "morning", "evening", "holiday", "weather", "kitchen", "bedroom", "hammer", "journey", "picture", "message",
    "network", "battery", "chicken", "country", "culture", "diamond", "dolphin", "elephant", "freedom", "giraffe",
    "history", "imagine", "journal", "kingdom", "mystery", "pyramid", "rainbow", "science", "thunder", "variable",
    "window", "garden", "forest", "planet", "rocket", "castle", "bridge", "market", "doctor", "pencil",
    "carpet", "mirror", "blanket", "balloon", "cookie", "dinner", "breakfast", "lantern", "penguin", "octopus",
    "kangaroo", "crocodile", "butterfly", "mountain", "volcano", "island", "desert", "jungle", "ocean", "galaxy",
    "universe", "astronaut", "scientist", "engineer", "painter", "musician", "athlete", "champion", "adventure", "treasure",
    "mission", "secret", "puzzle", "victory", "courage", "wisdom", "honesty", "harmony", "balance", "energy",
    "nature", "season", "summer", "winter", "autumn", "spring", "sunshine", "moonlight", "starlight", "fireworks",
    "snowman", "umbrella", "backpack", "notebook", "festival", "birthday", "present", "surprise", "memory", "emotion",
    "language", "alphabet", "sentence", "grammar", "chapter", "lecture", "exercise", "strategy", "practice", "challenge"
};

char hard[HARD_N][20] = {
    "necessary", "embarrass", "conscience", "rhythm", "occurrence", "accommodate", "bureaucracy", "millennium", "silhouette", "maintenance",
    "restaurant", "entrepreneur", "mediterranean", "questionnaire", "guarantee", "surveillance", "miscellaneous", "perseverance", "unnecessary", "acquaintance",
    "camouflage", "committee", "conscientious", "definitely", "environment", "exaggerate", "fluorescent", "handkerchief", "hierarchy", "hypothesis",
    "idiosyncrasy", "leisure", "mischievous", "nauseous", "parliament", "pronunciation", "rhinoceros", "sophisticated", "vocabulary", "pharmaceutical",
    "pneumonia", "psychology", "colonel", "cemetery", "separate", "receive", "weird", "independent", "occasionally", "recommend",
    "privilege", "temperature", "threshold", "vacuum", "asthma", "boundary", "calendar", "category", "changeable", "cooperate",
    "criticism", "desperate", "dilemma", "discipline", "disappear", "dissatisfied", "ecstasy", "embarrassment", "equipment", "especially",
    "exhilarate", "extraordinary", "fascinate", "fahrenheit", "foreign", "gauge", "gorgeous", "grateful", "harass", "height",
    "humorous", "immediately", "incredible", "intelligence", "jewelry", "judgment", "knowledge", "laboratory", "lieutenant", "license",
    "lightning", "liaison", "maneuver", "medieval", "neighbor", "noticeable", "occasion", "paradigm", "phenomenon", "playwright"
};

char killer[KILLER_N][50] = {
    "pneumonoultramicroscopicsilicovolcanoconiosis",
    "supercalifragilisticexpialidocious",
    "floccinaucinihilipilification",
    "antidisestablishmentarianism",
    "pseudopseudohypoparathyroidism",
    "hippopotomonstrosesquippedaliophobia",
    "electroencephalographically",
    "immunoelectrophoretically",
    "deinstitutionalization",
    "counterrevolutionaries",
    "incomprehensibilities",
    "thyroparathyroidectomized",
    "dichlorodifluoromethane",
    "honorificabilitudinitatibus",
    "otorhinolaryngologist",
    "unconstitutional",
    "indistinguishable",
    "institutionalization",
    "internationalization",
    "compartmentalization",
    "telecommunications",
    "disenfranchisement",
    "indefatigability",
    "interdisciplinary",
    "overenthusiastically",
    "magnetohydrodynamics",
    "spectrophotometer",
    "xenotransplantation",
    "gastroenterologist",
    "ophthalmologist"
};

char w[10][50];
int wx[10];
int wy[10];
int wa[10];
int wp[10];

char in[60];
int len = 0;
char tmpstr[20];

void gotoxy(int x, int y)
{
    COORD pos = { x, y };
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

void CursorView(char show)
{
    CONSOLE_CURSOR_INFO ci;
    ci.bVisible = show;
    ci.dwSize = 1;
    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &ci);
}

void setcolor(int color)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void test()
{
    printf("test\n");
}

int add(int a, int b)
{
    return a + b;
}

void shuffle()
{
    for (i = 0; i < 100; i++)
    {
        j = rand() % EASY_N;
        k = rand() % EASY_N;
        strcpy(tmpstr, easy[j]);
        strcpy(easy[j], easy[k]);
        strcpy(easy[k], tmpstr);
    }
}

void loading()
{
    int n;
    system("cls");
    gotoxy(20, 10);
    printf("LOADING");
    for (n = 0; n < 5; n++)
    {
        Sleep(300);
        printf(".");
    }
}

void title()
{
    system("cls");
    gotoxy(10, 3);
    printf("==================================");
    gotoxy(10, 4);
    printf("      ACID RAIN TYPING GAME");
    gotoxy(10, 5);
    printf("==================================");
    gotoxy(10, 8);
    printf("Type the falling word and press Enter!");
    gotoxy(10, 9);
    printf("If a word hits the floor, you lose LIFE.");
    gotoxy(10, 10);
    printf("The longer you survive, the harder it gets!");
    gotoxy(10, 12);
    setcolor(7);
    printf("WHITE  word : 10 points");
    gotoxy(10, 13);
    setcolor(11);
    printf("CYAN   word : 20 points");
    gotoxy(10, 14);
    setcolor(12);
    printf("RED    word : 30 points (hard)");
    gotoxy(10, 15);
    setcolor(13);
    printf("PURPLE word : 100 points (LEGEND KILLER!!)");
    setcolor(7);
    gotoxy(10, 18);
    printf("Turn Caps Lock OFF.  ESC = quit");
    gotoxy(10, 21);
    printf("Press any key to start...");
    _getch();
}

void drawBorder()
{
    gotoxy(0, 1);
    printf("+--------------------------------------------------+");
    for (i = 2; i < 22; i++)
    {
        gotoxy(0, i);
        printf("|");
        gotoxy(51, i);
        printf("|");
    }
    gotoxy(0, 22);
    printf("+--------------------------------------------------+");
}

int getDiff()
{
    int d;
    d = playsec / 20;
    if (d > 15)
    {
        d = 15;
    }
    return d;
}

void makeWord() {
    int r;
    int diff;
    int we, wn, wh, wk;
    int total;

    diff = getDiff();

    we = 100 - diff * 7;
    if (we < 10) {
        we = 10;
    }
    wn = 20 + diff * 4;
    if (wn > 50) {
        wn = 50;
    }
    wh = 0;
    if (diff > 2) {
        wh = (diff - 2) * 4;
    }
    if (wh > 45) {
        wh = 45;
    }
    wk = 0;
    if (diff >= 4) {
        wk = (diff - 2) / 3;
    }
    if (wk > 4) {
        wk = 4;
    }
    total = we + wn + wh + wk;

    for (i = 0; i < 10; i++) {
        if (wa[i] == 0) {
            r = rand() % total;
            if (r < we) {
                strcpy(w[i], easy[rand() % EASY_N]);
                wp[i] = 10;
            }
            else if (r < we + wn) {
                strcpy(w[i], normal[rand() % NORMAL_N]);
                wp[i] = 20;
            }
            else if (r < we + wn + wh) {
                strcpy(w[i], hard[rand() % HARD_N]);
                wp[i] = 30;
            }
            else {
                strcpy(w[i], killer[rand() % KILLER_N]);
                wp[i] = 100;
            }
            wx[i] = rand() % (50 - (int)strlen(w[i]));
            wy[i] = 0;
            wa[i] = 1;
            break;
        }
    }
}

void eraseWord(int n)
{
    gotoxy(1 + wx[n], 2 + wy[n]);
    for (j = 0; j < strlen(w[n]); j++)
    {
        printf(" ");
    }
}

void moveWords()
{
    for (i = 0; i < 10; i++)
    {
        if (wa[i] == 1)
        {
            if (wp[i] == 100 && cnt % 2 == 1)
            {
                continue;
            }
            eraseWord(i);
            wy[i] = wy[i] + 1;
            if (wy[i] >= 20)
            {
                wa[i] = 0;
                life = life - 1;
                combo = 0;
                miss++;
                Beep(300, 100);
            }
        }
    }
}

void drawWords()
{
    for (i = 0; i < 10; i++)
    {
        if (wa[i] == 1)
        {
            if (wp[i] == 10) {
                setcolor(7);
            }
            else if (wp[i] == 20) {
                setcolor(11);
            }
            else if (wp[i] == 30) {
                setcolor(12);
            }
            else {
                setcolor(13);
            }
            gotoxy(1 + wx[i], 2 + wy[i]);
            printf("%s", w[i]);
        }
    }
    setcolor(7);
}

void drawStatus()
{
    gotoxy(0, 0);
    if (life <= 2) {
        setcolor(12);
    }
    else {
        setcolor(14);
    }
    printf("SCORE : %d   LEVEL : %d   LIFE : %d   COMBO : %d   TIME : %02d:%02d      ", score, level, life, combo, playsec / 60, playsec % 60);
    setcolor(7);
}

void drawInput()
{
    gotoxy(0, 24);
    printf("INPUT : %-50s", in);
}

void checkWord()
{
    int found = 0;

    for (i = 0; i < 10; i++)
    {
        if (wa[i] == 1)
        {
            if (strcmp(w[i], in) == 0)
            {
                eraseWord(i);
                wa[i] = 0;
                found = 1;
                score = score + wp[i];
                combo++;
                if (combo > maxcombo)
                {
                    maxcombo = combo;
                }
                if (wp[i] == 100)
                {
                    killhit++;
                    Beep(1200, 200);
                }
                else
                {
                    Beep(750, 50);
                }
                hit++;
                break;
            }
        }
    }

    if (found == 0)
    {
        combo = 0;
        typo++;
    }

    if (score > highscore)
    {
        highscore = score;
    }

    while (score >= level * 100)
    {
        level++;
        sp = sp - 50;
        if (sp < 350)
        {
            sp = 350;
        }
    }

    in[0] = '\0';
    len = 0;
}

void checkKey()
{
    int ch;

    while (_kbhit())
    {
        ch = _getch();

        if (ch == 224 || ch == 0)
        {
            _getch();
        }
        else if (ch == 27)
        {
            gameover = 1;
        }
        else if (ch == 13)
        {
            if (len > 0)
            {
                checkWord();
            }
        }
        else if (ch == 8)
        {
            if (len > 0)
            {
                len--;
                in[len] = '\0';
            }
        }
        else if (ch > 32 && ch <= 126)
        {
            if (len < 48)
            {
                in[len] = ch;
                len++;
                in[len] = '\0';
            }
        }
    }
}

void result()
{
    int ch;
    int n;

    system("cls");
    setcolor(12);
    gotoxy(10, 3);
    printf("=====================================");
    gotoxy(10, 4);
    printf("             G A M E   O V E R");
    gotoxy(10, 5);
    printf("=====================================");
    setcolor(14);
    gotoxy(10, 8);
    printf("FINAL SCORE    : %d", score);
    gotoxy(10, 9);
    printf("PLAY TIME      : %d min %d sec", playsec / 60, playsec % 60);
    setcolor(7);
    gotoxy(10, 11);
    printf("LEVEL          : %d", level);
    gotoxy(10, 12);
    printf("WORDS TYPED    : %d", hit);
    gotoxy(10, 13);
    printf("KILLER WORDS   : %d", killhit);
    gotoxy(10, 14);
    printf("MISSED WORDS   : %d", miss);
    gotoxy(10, 15);
    printf("TYPOS          : %d", typo);
    gotoxy(10, 16);
    printf("MAX COMBO      : %d", maxcombo);

    for (n = 0; n < 20; n++)
    {
        Sleep(100);
        while (_kbhit())
        {
            _getch();
        }
    }

    gotoxy(10, 20);
    printf("Press ENTER to exit...");

    while (1)
    {
        ch = _getch();
        if (ch == 13 || ch == 27)
        {
            break;
        }
    }
}

int main()
{
    int tick = 0;
    int t2 = 0;

    system("mode con cols=80 lines=30");
    system("title Acid Rain Typing");
    CursorView(0);
    srand((unsigned)time(NULL));
    shuffle();

    title();
    loading();
    system("cls");
    drawBorder();
    startTime = time(NULL);
    makeWord();

    while (gameover == 0)
    {
        playsec = (int)(time(NULL) - startTime);

        checkKey();

        tick = tick + 50;
        if (tick >= sp)
        {
            tick = 0;
            cnt++;
            moveWords();
            if (cnt % 5 == 0)
            {
                makeWord();
            }
        }

        if (life <= 0)
        {
            gameover = 1;
        }

        drawWords();
        drawStatus();
        drawInput();
        Sleep(50);
    }

    result();

    return 0;
}
