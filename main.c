#include <stdio.h>

int main(void)
{
    int numbers[3][3];
    int *pointer = &numbers[0][0];
    int row, col, index;

    /* 9個の整数をポインタを使って読み込む */
    for (index = 0; index < 9; index++)
    {
        scanf("%d", pointer + index);
    }

    /* 読み込んだ整数を3行3列で表示する */
    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            printf("%d", *(pointer + col * 3 + row));

            if (col < 2)
            {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
