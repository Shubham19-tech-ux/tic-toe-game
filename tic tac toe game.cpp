#include <iostream>
using namespace std;

char board[3][3] = { {'1','2','3'},
                     {'4','5','6'},
                     {'7','8','9'} };

void printBoard() {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " " << board[i][0] << " | " << board[i][1] << " | " << board[i][2] << "\n";
        if (i < 2) cout << "---+---+---\n";
    }
}

bool checkWin(char p) {
    for (int i = 0; i < 3; i++)
        if ((board[i][0]==p && board[i][1]==p && board[i][2]==p) ||
            (board[0][i]==p && board[1][i]==p && board[2][i]==p))
            return true;
    return (board[0][0]==p && board[1][1]==p && board[2][2]==p) ||
           (board[0][2]==p && board[1][1]==p && board[2][0]==p);
}

int main() {
    char turn = 'X';
    int move, moves = 0;
    while (true) {
        printBoard();
        cout << "Player " << turn << ", enter your move (1-9): ";
        cin >> move;
        int r = (move-1)/3, c = (move-1)%3;
        if (move<1 || move>9 || board[r][c]=='X' || board[r][c]=='O') {
            cout << "Invalid move, try again.\n";
            continue;
        }
        board[r][c] = turn;
        moves++;
        if (checkWin(turn)) { printBoard(); cout << "Player " << turn << " wins!\n"; break; }
        if (moves == 9) { printBoard(); cout << "It's a draw!\n"; break; }
        turn = (turn=='X') ? 'O' : 'X';
    }
    return 0;
}
