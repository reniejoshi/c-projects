#include <stdio.h>
#include <stdlib.h>

char board[9];

void showBoard();
int win();

void main()
{
    int i;
    char playerx[100], playero[100];

    for(i = 0; i < 9; i++)
    {
        board[i] = ' ';
    }
    
    puts("Enter player x");
    scanf("%s", &playerx);
    puts("Enter player o");  
    scanf("%s", &playero);

    while(win() == 0)
    {
        showBoard();
        printf("%s, enter square number: ", playerx);
        scanf("%d", &i);
        board[i - 1] = 'x';
        
        if(win() == 0)
        {   
            showBoard();
            printf("%s, enter square number: ", playero);
            scanf("%d", &i);
            board[i - 1] = 'o';
        }
    }

    showBoard();
    if(win() == 1)
        printf("%s wins", playerx);
    if(win() == 2)
        printf("%s wins", playero);
    if(win() == 3)
        puts("Tie");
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