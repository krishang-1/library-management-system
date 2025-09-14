#include <stdio.h>
#include <stdlib.h>
#include "utils.h"

void clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void printHeader(const char *title) {
    printf("========================================\n");
    printf("         %s\n", title);
    printf("========================================\n\n");
}
