#include <stdio.h>
#include <stdlib.h>
#include <conio.h>   // For kbhit() and getch()
#include <windows.h> // For Sleep()
#include <time.h>

#define WIDTH 20
#define HEIGHT 20

char path[HEIGHT][WIDTH];
int playerPos = WIDTH / 2;
int score = 0;

void initPath() {
    for (int i = 0; i < HEIGHT; i++)
        for (int j = 0; j < WIDTH; j++)
            path[i][j] = ' ';
}

void drawPath() {
    system("cls");
    for (int i = 0; i < HEIGHT; i++) {
        printf("|");
        for (int j = 0; j < WIDTH; j++) {
            printf("%c", path[i][j]);
        }
        printf("|\n");
    }
    for (int i = 0; i < WIDTH + 2; i++) printf("-");
    printf("\nScore: %d\n", score);
    printf("Use 'a' to move left, 'd' to move right. Avoid obstacles!\n");
}

void updatePath() {
    // Move everything down one row
    for (int i = HEIGHT - 2; i >= 0; i--) {
        for (int j = 0; j < WIDTH; j++) {
            path[i + 1][j] = path[i][j];
        }
    }
    // Clear top row
    for (int j = 0; j < WIDTH; j++) {
        path[0][j] = ' ';
    }

    // Randomly generate obstacles on top row
    int obsCount = rand() % 3 + 1; // 1 to 3 obstacles
    for (int i = 0; i < obsCount; i++) {
        int obsPos = rand() % WIDTH;
        path[0][obsPos] = '#';
    }
}

int checkCollision() {
    return (path[HEIGHT - 1][playerPos] == '#');
}

int main() {
    srand(time(0));
    initPath();

    while (1) {
        updatePath();

        // Place player on last row
        for (int j = 0; j < WIDTH; j++) {
            if (j == playerPos) path[HEIGHT - 1][j] = 'P';
            else if (path[HEIGHT - 1][j] != '#') path[HEIGHT - 1][j] = ' ';
        }

        drawPath();

        if (checkCollision()) {
            printf("Game Over! You crashed.\nFinal Score: %d\n", score);
            break;
        }

        if (kbhit()) {
            char ch = getch();
            if (ch == 'a' && playerPos > 0) playerPos--;
            else if (ch == 'd' && playerPos < WIDTH - 1) playerPos++;
        }

        score++;
        Sleep(150); // Adjust game speed here
    }

    return 0;
}