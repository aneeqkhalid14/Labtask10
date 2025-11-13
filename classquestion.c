#include <stdio.h>
#include <string.h>

int main() {
    int i;
    char fruits[4][20] = {"Apple", "Banana", "Grape", "Mango"};
    strcpy(fruits[1], "Watermelon");
    for (i = 0; i < 4; i++) {
        int length = strlen(fruits[i]);
        printf("%s --> %d\n", fruits[i], length);
    }
    strcpy(fruits[1], "Kiwi");
    printf("\nmodifying and adding my favourite fruit.\n");
    for (i = 0; i < 4; i++) 
    {
        int length = strlen(fruits[i]);
        printf("%s = %d\n", fruits[i], length);
    }
    return 0;
}
