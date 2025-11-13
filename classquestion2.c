#include <stdio.h>
#include <string.h>

int main() {
    int i, j;
    char fruits[4][20] = {"Apple", "Banana", "Grape", "Mango"};
    strcpy(fruits[1], "Pear");
    for (i = 0; i < 4; i++) {
        printf("%s\n", fruits[i]);
        for (j = 0; j < strlen(fruits[i]); j++) {
            printf("%c\n", fruits[i][j]);
        }
        printf("\n");
    }
    return 0;
}


