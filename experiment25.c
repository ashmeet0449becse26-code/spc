#include <stdio.h>

int main(void)
{
    int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int transpose[3][2];

    for (int row = 0; row < 2; row++)
        for (int col = 0; col < 3; col++)
            transpose[col][row] = matrix[row][col];

    puts("Transpose:");
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 2; col++)
            printf("%3d", transpose[row][col]);
        putchar('\n');
    }
    return 0;
}
