#include <stdio.h>

char board[3][3]={
    {' ', ' ', ' '},
    {' ', ' ', ' '},
    {' ', ' ', ' '}
};

void mainboard() {
    int i, j;
    printf("\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf(" %c ", board[i][j]);
            if(j < 2)
                printf("|");
        }
        printf("\n");
        if(i < 2)
            printf("---|---|---\n");
    }
}

int checkWinner(){
    int i;
    for(i=0;i<3;i++){
        if(board[i][0]!=' ' &&
           board[i][0]==board[i][1] &&
           board[i][1]==board[i][2])
            return 1;

        if(board[0][i]!=' ' &&
           board[0][i]==board[1][i] &&
           board[1][i]==board[2][i])
            return 1;
    }

    if(board[0][0]!=' ' &&
       board[0][0]==board[1][1] &&
       board[1][1]==board[2][2])
        return 1;

    if(board[0][2]!=' ' &&
       board[0][2]==board[1][1] &&
       board[1][1]==board[2][0])
        return 1;
    return 0;
}

int main(){
    int choice, row, col, i;
    char player='X';

    printf("\n~~~~  .☘︎ ݁˖  TIC TAC TOE  .☘︎ ݁˖  ~~~~\n");
    printf("Player 1 is X\n");
    printf("Player 2 is O\n");

    for(i=0;i<9;i++){
        mainboard();
        while(1){
            printf("\nPlayer %c, enter your position (1-9): ", player);
            if(scanf("%d",&choice) != 1){
                printf("Invalid input! Enter a number.\n");
                int ch;
                while((ch = getchar()) != '\n' && ch != EOF);
                continue;
            }

            if(choice<1||choice>9){
                printf("Invalid!!! Try again.\n");
                continue;
            }
            row= (choice-1) / 3;
            col= (choice-1) % 3;

            if(board[row][col]=='X' ||board[row][col]=='O'){
                printf("NEHHH! Try again.\n");
                continue;
            }
            break;
        }

        board[row][col] = player;
        if(checkWinner()){
            mainboard();
            printf("\nPlayer %c wins ( ฅ^•ﻌ•^ฅ )\n", player);
            return 0;
        }
        player = (player == 'X') ? 'O' : 'X';
    }

    mainboard();
    printf("\nDRAW! Nobody wins. WOMP WOMP .☘︎ ݁˖\n");

    return 0;

}
