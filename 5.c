#include <stdio.h>

int main() {
    int i, j;
    int num = 10;  // starting number

    for (i = 0; i < 5; i++) {
        int square = num * num;   // calculate square
        for (j = 0; j <= i; j++) {
            printf("%d ", square);
        }
        printf("\n");
        num--;  // decrement for next row
    }

    return 0;
}
