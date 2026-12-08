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
            // Color color = board[i][j] == 1 ? BLACK : WHITE;
            Color color;
            if(board[i][j] == 2) color = BLUE;
            else if(board[i][j]) color = RED;
            else color = WHITE; 
            DrawRectangle(x, y, SIZE, SIZE, color);
            x += SIZE + GAP; 
        }
        x = X;
        y += SIZE + GAP;
    }
}

void ToggleCell(vector<vector<int>>& board) {
    int m = board.size(), n = board[0].size();
    Vector2 mouse = GetMousePosition();
    int col = (mouse.x - X) / (SIZE + GAP);
    int row = (mouse.y - Y) / (SIZE + GAP);
    if(row >= 0 && col >= 0 && row < m && col < n) {
        board[row][col] = !board[row][col];
    }

}

void ToggleCellp1(vector<vector<int>>& board) {
    int m = board.size(), n = board[0].size();
    Vector2 mouse = GetMousePosition();
    int col = (mouse.x - X) / (SIZE + GAP);
    int row = (mouse.y - Y) / (SIZE + GAP);
    if(row >= 0 && col >= 0 && row < m && col < n) {
        board[row][col] = !board[row][col];
    }

}
void ToggleCellp2(vector<vector<int>>& board) {
    int m = board.size(), n = board[0].size();
    Vector2 mouse = GetMousePosition();
    int col = (mouse.x - X) / (SIZE + GAP);
    int row = (mouse.y - Y) / (SIZE + GAP);
    if(row >= 0 && col >= 0 && row < m && col < n) {
        board[row][col] = 2 - board[row][col];
    }

}