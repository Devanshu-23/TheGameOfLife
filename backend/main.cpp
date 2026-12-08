#include "iostream"
#include "algo.h"
#include "game.h"
#include "raylib.h"

int main() {
    // int m, n;
    // cin >> m >> n;
    int m = 11, n = 18;
    vector<vector<int>> board(m, vector<int>(n, 0));

    board[1][2] = 1;
    board[2][3] = 1;
    board[3][1] = 1;
    board[3][2] = 1;
    board[3][3] = 1;
    
    board[5][2] = 1;
    board[5][3] = 1;
    // board[5][4] = 1;
    board[6][1] = 1;
    // board[6][2] = 1;
    board[6][3] = 1;

    InitWindow(1200, 800, "Game of Life");
    SetTargetFPS(60);

    float timer = 0;
    float interval = 0.1f;
    bool running = false;

    while (!WindowShouldClose()) {
        if(IsKeyPressed(KEY_SPACE)) {
            running = !running;
        }
        // if(!running && IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) ToggleCell(board);
        if(!running && IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) ToggleCellp1(board);
        if(!running && IsMouseButtonPressed(MOUSE_BUTTON_RIGHT)) ToggleCellp2(board);

        if(running) {
            timer += GetFrameTime();
            if(timer >= interval) {
                gameOfLife(board);
                timer = 0;
            }
        }
        BeginDrawing();

        ClearBackground(RAYWHITE);

        DrawText("Game of Life", 50, 30, 30, BLACK);

        DrawBoard(board);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}