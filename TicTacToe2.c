#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

char board[9];

void showBoard();
int win();
void playero();

void main()
{
    int i, squareNum;

    for(i = 0; i < 9; i++)
    {
        board[i] = ' ';
    }

    for(i = 0; win() == 0; i++)
    {
        showBoard();
        printf("Enter square number: ");
        scanf("%d", &squareNum);
        board[squareNum - 1] = 'x';

        showBoard();

        playero();
    }

    showBoard();
    if(win() == 1)
        puts("You win.");
    if(win() == 2)
        puts("I win.");
    if(win() == 3)
        puts("Tie.");
}

void showBoard()
{
    int i, j, end, squareNum;

    system("clear");

    for(i = 0; i < 9; i++)
    {
        squareNum = i + 1;        
        printf("%d  %c|", squareNum, board[i]);

        if(squareNum%3 == 0)
        {
            puts("\n____|____|____|");
        }
    }
}

void playero()
{
    int i, edge, firstMoveCheck = 0, lastTurnCheck = 0;
    
    if((board[0] == 'o') && (board[1] == 'o') && (board[2] == ' '))
    {
        board[2] = 'o';
        return;
    }
    if((board[0] == 'o') && (board[1] == ' ') && (board[2] == 'o'))
    {
        board[1] = 'o';
        return;
    }
    if((board[0] == ' ') && (board[1] == 'o') && (board[2] == 'o'))
    {
        board[0] = 'o';
        return;
    }

    if((board[3] == 'o') && (board[4] == 'o') && (board[5] == ' '))
    {
        board[5] = 'o';
        return;
    }
    if((board[3] == 'o') && (board[4] == ' ') && (board[5] == 'o'))
    {
        board[4] = 'o';
        return;
    }
    if((board[3] == ' ') && (board[4] == 'o') && (board[5] == 'o'))
    {
        board[3] = 'o';
        return;
    }

    if((board[6] == 'o') && (board[7] == 'o') && (board[8] == ' '))
    {
        board[8] = 'o';
        return;
    }
    if((board[6] == 'o') && (board[7] == ' ') && (board[8] == 'o'))
    {
        board[7] = 'o';
        return;
    }
    if((board[6] == ' ') && (board[7] == 'o') && (board[8] == 'o'))
    {
        board[6] = 'o';
        return;
    }

    if((board[0] == 'o') && (board[3] == 'o') && (board[6] == ' '))
    {
        board[6] = 'o';
        return;
    }
    if((board[0] == 'o') && (board[3] == ' ') && (board[6] == 'o'))
    {
        board[3] = 'o';
        return;
    }
    if((board[0] == ' ') && (board[3] == 'o') && (board[6] == 'o'))
    {
        board[0] = 'o';
        return;
    }

    if((board[1] == 'o') && (board[4] == 'o') && (board[7] == ' '))
    {
        board[7] = 'o';
        return;
    }
    if((board[1] == 'o') && (board[4] == ' ') && (board[7] == 'o'))
    {
        board[4] = 'o';
        return;
    }
    if((board[1] == ' ') && (board[4] == 'o') && (board[7] == 'o'))
    {
        board[1] = 'o';
        return;
    }

    if((board[2] == 'o') && (board[5] == 'o') && (board[8] == ' '))
    {
        board[8] = 'o';
        return;
    }
    if((board[2] == 'o') && (board[5] == ' ') && (board[8] == 'o'))
    {
        board[5] = 'o';
        return;
    }
    if((board[2] == ' ') && (board[5] == 'o') && (board[8] == 'o'))
    {
        board[2] = 'o';
        return;
    }

    if((board[0] == 'o') && (board[4] == 'o') && (board[8] == ' '))
    {
        board[8] = 'o';
        return;
    }
    if((board[0] == 'o') && (board[4] == ' ') && (board[8] == 'o'))
    {
        board[4] = 'o';
        return;
    }
    if((board[0] == ' ') && (board[4] == 'o') && (board[8] == 'o'))
    {
        board[0] = 'o';
        return;
    }

    if((board[2] == 'o') && (board[4] == 'o') && (board[6] == ' '))
    {
        board[6] = 'o';
        return;
    }
    if((board[2] == 'o') && (board[4] == ' ') && (board[6] == 'o'))
    {
        board[4] = 'o';
        return;
    }
    if((board[2] == ' ') && (board[4] == 'o') && (board[6] == 'o'))
    {
        board[2] = 'o';
        return;
    }



    if((board[0] == 'x') && (board[1] == 'x') && (board[2] == ' '))
    {
        board[2] = 'o';
        return;
    }
    if((board[0] == 'x') && (board[1] == ' ') && (board[2] == 'x'))
    {
        board[1] = 'o';
        return;
    }
    if((board[0] == ' ') && (board[1] == 'x') && (board[2] == 'x'))
    {
        board[0] = 'o';
        return;
    }

    if((board[3] == 'x') && (board[4] == 'x') && (board[5] == ' '))
    {
        board[5] = 'o';
        return;
    }
    if((board[3] == 'x') && (board[4] == ' ') && (board[5] == 'x'))
    {
        board[4] = 'o';
        return;
    }
    if((board[3] == ' ') && (board[4] == 'x') && (board[5] == 'x'))
    {
        board[3] = 'o';
        return;
    }

    if((board[6] == 'x') && (board[7] == 'x') && (board[8] == ' '))
    {
        board[8] = 'o';
        return;
    }
    if((board[6] == 'x') && (board[7] == ' ') && (board[8] == 'x'))
    {
        board[7] = 'o';
        return;
    }
    if((board[6] == ' ') && (board[7] == 'x') && (board[8] == 'x'))
    {
        board[6] = 'o';
        return;
    }

    if((board[0] == 'x') && (board[3] == 'x') && (board[6] == ' '))
    {
        board[6] = 'o';
        return;
    }
    if((board[0] == 'x') && (board[3] == ' ') && (board[6] == 'x'))
    {
        board[3] = 'o';
        return;
    }
    if((board[0] == ' ') && (board[3] == 'x') && (board[6] == 'x'))
    {
        board[0] = 'o';
        return;
    }

    if((board[1] == 'x') && (board[4] == 'x') && (board[7] == ' '))
    {
        board[7] = 'o';
        return;
    }
    if((board[1] == 'x') && (board[4] == ' ') && (board[7] == 'x'))
    {
        board[4] = 'o';
        return;
    }
    if((board[1] == ' ') && (board[4] == 'x') && (board[7] == 'x'))
    {
        board[1] = 'o';
        return;
    }

    if((board[2] == 'x') && (board[5] == 'x') && (board[8] == ' '))
    {
        board[8] = 'o';
        return;
    }
    if((board[2] == 'x') && (board[5] == ' ') && (board[8] == 'x'))
    {
        board[5] = 'o';
        return;
    }
    if((board[2] == ' ') && (board[5] == 'x') && (board[8] == 'x'))
    {
        board[2] = 'o';
        return;
    }

    if((board[0] == 'x') && (board[4] == 'x') && (board[8] == ' '))
    {
        board[8] = 'o';
        return;
    }
    if((board[0] == 'x') && (board[4] == ' ') && (board[8] == 'x'))
    {
        board[4] = 'o';
        return;
    }
    if((board[0] == ' ') && (board[4] == 'x') && (board[8] == 'x'))
    {
        board[0] = 'o';
        return;
    }

    if((board[2] == 'x') && (board[4] == 'x') && (board[6] == ' '))
    {
        board[6] = 'o';
        return;
    }
    if((board[2] == 'x') && (board[4] == ' ') && (board[6] == 'x'))
    {
        board[4] = 'o';
        return;
    }
    if((board[2] == ' ') && (board[4] == 'x') && (board[6] == 'x'))
    {
        board[2] = 'o';
        return;
    }



    for(i = 0; i < 9; i++)
    {
        if(board[i] != 'o')
            firstMoveCheck = firstMoveCheck + 1;
    }
    if(firstMoveCheck == 9)
    {
        if((board[1] == 'x') || (board[3] == 'x') || (board[5] == 'x') || (board[7] == 'x'))
        {
            board[4] = 'o';
            return;
        }
        if(board[4] == 'x')
        {
            board[8] = 'o';
            return;
        }
        if((board[0] == 'x') || (board[2] == 'x') || (board[6] == 'x') || (board[8] == 'x'))
        {
            board[4] = 'o';
            return;
        }
    }



    for(i = 0; i < 9; i++)
    {
        edge = i + 1;

        if((board[i] == 'o') && (board[edge] == ' ') && (board[i - 1] == ' ') && (edge%3 != 0) && (i%3 != 0) && (i > 0))
        {
            board[i - 1] = 'o';
            return;
        }

        if((board[i] == 'o') && (board[edge] == 'x') && (edge%3 != 0) && (i%3 != 0) && (i > 0) && (board[i - 3] == ' '))
        {
            board[i - 3] = 'o';
            puts("here");
            return;
        }
        
        if((board[i] == 'o') && (board[edge] == 'x') && (edge%3 != 0) && (i%3 != 0) && (i > 0) && (board[i + 3] == ' ') && (board[i - 3] == ' '))
        {
            puts("here");
            board[i + 3] = 'o';
            return;
        }
        if((board[i] == 'o') && (board[i - 1] == 'x') && (edge%3 != 0) && (i%3 != 0) && (i > 0) && (board[i + 3] == ' ') && (board[i - 3] == ' '))
        {
            puts("here");
            board[i - 3] = 'o';
            return;
        }


        if((edge%3 == 0) && (board[i - 3] == ' ') && (board[i] == 'o'))
        {
            if((i == 8) && (board[i - 3] == ' ') && (board[i - 6] == ' '))
            {
                board[i - 3] = 'o';
                return;
            }            
            if(board[i + 3] == ' ')            
            {
                board[i + 3] = 'o';
                return;
            }
        }

        if((i%3 == 0) && (i > 0) && (board[i] == 'o') && (board[i - 3] == ' ') && (board[i + 3] == ' '))
        {
            board[i + 3] = 'o';
            return;
        }

        if((i == 0) && (board[i + 3] == ' ') && (board[i + 6] == ' ') && (board[i] == 'o'))
        {
            board[i + 3] = 'o';
            return;
        }
    }

    for(i = 0; i < 9; i++)
    {
        if(board[i] != ' ')
            lastTurnCheck = lastTurnCheck + 1;
    }
    if(lastTurnCheck == 7)
    {
        for(i = 0; i < 9; i++)
        {
            if(board[i] == ' ')
            {
                board[i] = 'o';
                return;
            }
        }
    }
}

int win()
{
    int tie = 0, i;

    if((board[0] == 'x') && (board[1] == 'x') && (board[2] == 'x'))
        return 1;
    if((board[3] == 'x') && (board[4] == 'x') && (board[5] == 'x'))
        return 1;
    if((board[6] == 'x') && (board[7] == 'x') && (board[8] == 'x'))
        return 1;
    if((board[0] == 'x') && (board[3] == 'x') && (board[6] == 'x'))
        return 1;
    if((board[1] == 'x') && (board[4] == 'x') && (board[7] == 'x'))
        return 1;
    if((board[2] == 'x') && (board[5] == 'x') && (board[8] == 'x'))
        return 1;
    if((board[0] == 'x') && (board[4] == 'x') && (board[8] == 'x'))
        return 1;
    if((board[2] == 'x') && (board[4] == 'x') && (board[6] == 'x'))
        return 1;

    if((board[0] == 'o') && (board[1] == 'o') && (board[2] == 'o'))
        return 2;
    if((board[3] == 'o') && (board[4] == 'o') && (board[5] == 'o'))
        return 2;
    if((board[6] == 'o') && (board[7] == 'o') && (board[8] == 'o'))
        return 2;
    if((board[0] == 'o') && (board[3] == 'o') && (board[6] == 'o'))
        return 2;
    if((board[1] == 'o') && (board[4] == 'o') && (board[7] == 'o'))
        return 2;
    if((board[2] == 'o') && (board[5] == 'o') && (board[8] == 'o'))
        return 2;
    if((board[0] == 'o') && (board[4] == 'o') && (board[8] == 'o'))
        return 2;
    if((board[2] == 'o') && (board[4] == 'o') && (board[6] == 'o'))
        return 2;

    for(i = 0; i < 9; i++)
    {
        if(board[i] != ' ')
            tie = tie + 1;
    }
    if(tie == 9)
        return 3;

    return 0;
}