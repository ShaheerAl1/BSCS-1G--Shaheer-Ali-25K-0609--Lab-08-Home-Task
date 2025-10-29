//Task 07
#include <stdio.h>

int main() {
    int i, j, space;

    for(i = 1; i <= 5; i++) {

        // Stars
        for(space = 5; space > i; space--)
            printf(" ");
        for(j = 1; j <= (2*i - 1); j++)
            printf("*");
        printf("   |   ");

        // Numbers
        for(space = 5; space > i; space--)
            printf(" ");
        for(j = 1; j <= (2*i - 1); j++)
            printf("%d", j);
        printf("   |   ");
        
        // Letters
        for(space = 5; space > i; space--)
            printf(" ");
        for(j = 1; j <= (2*i - 1); j++)
            printf("%c", 'A' + j - 1);

        printf("\n");
    }

    return 0;
}
