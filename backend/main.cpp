#include "iostream"
#include "algo.h"
#include "game.h"
#include "raylib.h"

int main() {
    // int m, n;
    // cin >> m >> n;
    int m = 20, n = 30;
    vector<vector<int>> board(m, vector<int>(n, 0));

    InitWindow(1000, 800, "Game of Life");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();

        ClearBackground(RAYWHITE);

        DrawText("Game of Life", 50, 30, 30, BLACK);

        DrawBoard(board);

        EndDrawing();
    }

    CloseWindow();

    int t;
    // cin >> t;
    // // init board
    // for(int i = 0; i < t; i++){
    //     gameOfLife(board);
    //     // print board
    // }
    return 0;
}