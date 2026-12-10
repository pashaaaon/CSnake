#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char screen[25][51];
char screen_top_bottom[51] = "=================================================\n";
char screen_walls[51] = "|                                               |\n";

void clear() {
    #if defined(_WIN32) || defined(_WIN64)
        system("cls");
    #else
        printf("\033[2J\033[1;1H");
    #endif
}

void screen_Init() {
    for (int i = 0; i<25; i++) {
        if (i == 0 || i == 24) {
            strcpy(screen[i], screen_top_bottom);
        }
        else {
            strcpy(screen[i], screen_walls);
        }
    }
}

void render() {
    char buffer[25*51] = "";

    for (int i = 0; i<25; i++) {
        strcat(buffer, screen[i]);
    }
     
    printf("%s", buffer);
}

int check_collision(int x, int y) {
    if (x > 48 || x < 1)      return 1;
    else if (y > 23 || y < 1) return 1;

    return 0;
}

int main() {
    screen_Init();
    clear();
    render();

    return 0;
}