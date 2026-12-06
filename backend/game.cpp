#include "game.h"

int SIZE = 50;
int GAP = 10;

int X = 50;
int Y = 100;

void DrawBoard(const vector<vector<int>>& board) {
    int m = board.size(), n = board[0].size();
    int x = X;
    int y = Y;
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            Color color = board[i][j] == 1 ? BLACK : WHITE;
            DrawRectangle(x, y, SIZE, SIZE, color);
            x += SIZE + GAP; 
        }
        x = X;
        y += SIZE + GAP;
    }
}