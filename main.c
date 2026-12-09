#include <stdio.h>
#include <stdlib.h>


int main()
{
    int board[9][9] =
    {
        {5,3,0,0,7,0,0,0,0},
        {6,0,0,1,9,5,0,0,0},
        {0,9,8,0,0,0,0,6,0},
        {8,0,0,0,6,0,0,0,3},
        {4,0,0,8,0,3,0,0,1},
        {7,0,0,0,2,0,0,0,6},
        {0,6,0,0,0,0,2,8,0},
        {0,0,0,4,1,9,0,0,5},
        {0,0,0,0,8,0,0,7,9}
    };

    int row, col, num;
    int i, j;
    int complete;
    int valid;
    int startRow, startCol;

    while(1)
    {
        complete = 1;

        for(i = 0; i < 9; i++)
        {
            for(j = 0; j < 9; j++)
            {
                if(board[i][j] == 0)
                {
                    complete = 0;
                    break;
                }
            }

            if(complete == 0)
                break;
        }

        if(complete == 1)
            break;

        printf("\nCurrent Sudoku:\n\n");

        for(i = 0; i < 9; i++)
        {
            for(j = 0; j < 9; j++)
            {
                printf("%d ", board[i][j]);
            }
            printf("\n");
        }

        printf("\nEnter Row (0-8): ");
        scanf("%d", &row);

        printf("Enter Column (0-8): ");
        scanf("%d", &col);

        printf("Enter Number (1-9): ");
        scanf("%d", &num);

        valid = 1;

        if(board[row][col] != 0)
        {
            printf("\nCell already filled!\n");
            continue;
        }

        for(j = 0; j < 9; j++)
        {
            if(board[row][j] == num)
            {
                valid = 0;
                break;
            }
        }

        if(valid == 1)
        {
            for(i = 0; i < 9; i++)
            {
                if(board[i][col] == num)
                {
                    valid = 0;
                    break;
                }
            }
        }

        if(valid == 1)
        {
            startRow = row - row % 3;
            startCol = col - col % 3;

            for(i = 0; i < 3; i++)
            {
                for(j = 0; j < 3; j++)
                {
                    if(board[startRow+i][startCol+j] == num)
                    {
                        valid = 0;
                        break;
                    }
                }

                if(valid == 0)
                    break;
            }
        }

        if(valid == 1)
        {
            board[row][col] = num;
            printf("\nValid Move!\n");
        }
        else
        {
            printf("\nInvalid Move!\n");
        }
    }

    printf("\nSudoku Completed!\n\n");

    for(i = 0; i < 9; i++)
    {
        for(j = 0; j < 9; j++)
        {
            printf("%d ", board[i][j]);
        }
        printf("\n");
    }

    return 0;
}


