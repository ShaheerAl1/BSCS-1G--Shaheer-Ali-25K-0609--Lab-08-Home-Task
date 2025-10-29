//Task 05
#include <stdio.h>

int main() {
    int temp[4][4] = {
        {12, 15, 10, 9},
        {11, 8, 12, 13},
        {14, 13, 9, 7},
        {16, 11, 10, 8}
    };

    int i, j;
    printf("Cold Spots:\n");

    for(i = 0; i < 4; i++) {
        for(j = 0; j < 4; j++) {
            int t = temp[i][j];
            int isCold = 1;

            if(i > 0 && temp[i-1][j] <= t) isCold = 0;
            if(i < 3 && temp[i+1][j] <= t) isCold = 0;
            if(j > 0 && temp[i][j-1] <= t) isCold = 0;
            if(j < 3 && temp[i][j+1] <= t) isCold = 0;

            if(isCold && i != 0)
                printf("Cold spot at (%d,%d): %d*C\n", i+1, j+1, t);
        }
    }

    return 0;
}
