/* Tic Tac Toe Game - C Program
   Developed by Naimish and Raj Singh | Class: CS B */

#include <stdio.h>

char board[3][3];

void fillBoard()
{
    int i, j;
    char ch = '1';

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            board[i][j] = ch;
            ch++;
        }
    }
}

void showBoard()
{
    int i;

    for(i = 0; i < 3; i++)
    {
        printf("\n %c | %c | %c", board[i][0], board[i][1], board[i][2]);
        if(i < 2)
            printf("\n---|---|---");
    }
    printf("\n\n");
}

int checkWinner()
{
    int i;

    for(i = 0; i < 3; i++)
    {
        if(board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return 1;
        if(board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return 1;
    }

    if(board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return 1;
    if(board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return 1;

    return 0;
}

int main()
{
    char player1[30], player2[30];
    char symbol;
    int choice, row, col;
    int moves = 0, winner = 0;

    printf("===== TIC TAC TOE GAME =====\n");
    printf("Developed by Naimish and Raj Singh\n");
    printf("Class: CS B\n\n");

    printf("Enter Player 1 name: ");
    scanf(" %29[^\n]", player1);

    printf("Enter Player 2 name: ");
    scanf(" %29[^\n]", player2);

    fillBoard();

    while(moves < 9 && winner == 0)
    {
        showBoard();

        if(moves % 2 == 0)
        {
            symbol = 'X';
            printf("%s's turn (X): ", player1);
        }
        else
        {
            symbol = 'O';
            printf("%s's turn (O): ", player2);
        }

        scanf("%d", &choice);

        if(choice < 1 || choice > 9)
        {
            printf("Invalid choice! Try again.\n");
            continue;
        }

        row = (choice - 1) / 3;
        col = (choice - 1) % 3;

        if(board[row][col] == 'X' || board[row][col] == 'O')
        {
            printf("Position already taken! Try again.\n");
            continue;
        }

        board[row][col] = symbol;
        moves++;
        winner = checkWinner();
    }

    showBoard();

    if(winner == 1)
    {
        if(symbol == 'X')
            printf("Congratulations %s! You won!\n", player1);
        else
            printf("Congratulations %s! You won!\n", player2);
    }
    else
    {
        printf("Match Draw!\n");
    }

    return 0;
}
