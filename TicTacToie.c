#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void printBoard();
int winner();

char board[9];

void main()
{
    int xSquare, oSquare, i;

    printf("%s", board);

    for(i = 0; i < 9; i++)
    {
        board[i] = ' ';
        printf("board[%d] = %c", i, board[i]);
    }
    
    while(winner() == 0)
    {
        printBoard();
        printf("Player x, enter square number: ");
        scanf("%d", &xSquare);
        board[xSquare - 1] = 'x';
        if(winner() == 1)
            break;

        printBoard();
        printf("Player o, enter square number: ");
        scanf("%d", &oSquare);
        board[oSquare - 1] = 'o';
    }
}

void printBoard()
{
    system("clear");
    //printf("\n\t\n\t\n\t\n");
    printf("\t|\t|\t|\n");
    printf("%c\t|%c\t|%c\n"), board[0], board[1], board[2];
    printf("------|------|------\n");
    printf("\n\t\n\t\n\t\n");
    printf("%c\t%c\t%c\n"), board[3], board[4], board[5];
    printf("------|------|------\n");
    printf("\n\t\n\t\n\t\n");
    printf("%c\t%c\t%c\n"), board[6], board[7], board[8];
    printf("------|------|------\n");
}

int winner()
{
    int drawCheck = 0, i;
    
    if((board[0] == 'x') && (board[1] == 'x') && (board[2] == 'x'))
    {
        puts("Player x wins!");
        return 1;
    }
    if((board[3] == 'x') && (board[4] == 'x') && (board[5] == 'x'))
    {
        puts("Player x wins!");
        return 1;
    }
    if((board[6] == 'x') && (board[7] == 'x') && (board[8] == 'x'))
    {
        puts("Player x wins!");
        return 1;
    }
    if((board[0] == 'x') && (board[3] == 'x') && (board[6] == 'x'))
    {
        puts("Player x wins!");
        return 1;
    }
    if((board[1] == 'x') && (board[4] == 'x') && (board[7] == 'x'))
    {
        puts("Player x wins!");
        return 1;
    }
    if((board[2] == 'x') && (board[5] == 'x') && (board[8] == 'x'))
    {
        puts("Player x wins!");
        return 1;
    }
    if((board[0] == 'x') && (board[4] == 'x') && (board[8] == 'x'))
    {
        puts("Player x wins!");
        return 1;
    }
    if((board[2] == 'x') && (board[4] == 'x') && (board[6] == 'x'))
    {
        puts("Player x wins!");
        return 1;
    }

    if((board[0] == 'o') && (board[1] == 'o') && (board[2] == 'o'))
    {
        puts("Player o wins!");
        return 1;
    }
    if((board[3] == 'o') && (board[4] == 'o') && (board[5] == 'o'))
    {
        puts("Player o wins!");
        return 1;
    }
    if((board[6] == 'o') && (board[7] == 'o') && (board[8] == 'o'))
    {
        puts("Player o wins!");
        return 1;
    }
    if((board[0] == 'o') && (board[3] == 'o') && (board[6] == 'o'))
    {
        puts("Player o wins!");
        return 1;
    }
    if((board[1] == 'o') && (board[4] == 'o') && (board[7] == 'o'))
    {
        puts("Player o wins!");
        return 1;
    }
    if((board[2] == 'o') && (board[5] == 'o') && (board[8] == 'o'))
    {
        puts("Player o wins!");
        return 1;
    }
    if((board[0] == 'o') && (board[4] == 'o') && (board[8] == 'o'))
    {
        puts("Player o wins!");
        return 1;
    }
    if((board[2] == 'o') && (board[4] == 'o') && (board[6] == 'o'))
    {
        puts("Player o wins!");
        return 1;
    }

    /*for(i = 0; i < 9; i++)
    {
        if(board[i] != ' ')
            drawCheck = drawCheck + 1;
        else
            printf("works\n");
    }
    if(drawCheck == 9)
    {
        puts("Draw");
        return 1;
    }*/







    for(i = 0; i < 9; i++)
    {
        printf("\nboard[%d] = %c", i, board[i]);
        if(board[i] != ' ');
            drawCheck = drawCheck + 1;
            printf(" %d", drawCheck);
    }
    if(drawCheck == 9)
    {
        puts("Draw");
        return 1;
    }

    return 0;   
}