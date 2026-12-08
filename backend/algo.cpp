#include "algo.h"

// void gameOfLife(vector<vector<int>>& board) {
//     int m = board.size(), n = board[0].size();
//     for(int i = 0; i < m; i++) {
//         for(int j = 0; j < n; j++) {
//             int ne = 0;
//             for(int x = max(0, i-1); x <= min(m - 1, i + 1); x++){
//                 for(int y = max(0, j - 1); y <= min(n - 1, j + 1); y++){
//                     if((x != i || y != j) && (board[x][y] % 2) == 1) ne++;
//                 }
//             }
//             if(ne == 3 || ((board[i][j] % 2) && ne == 2)) board[i][j] += 2;
//         }
//     }
//     for(int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             board[i][j] /= 2;
//         }
//     }
// }

void gameOfLife(vector<vector<int>>& board) {
    int m = board.size(), n = board[0].size();
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            int n1 = 0;
            int n2 = 0;
            for(int x = max(0, i-1); x <= min(m - 1, i + 1); x++){
                for(int y = max(0, j - 1); y <= min(n - 1, j + 1); y++){
                    if((x != i || y != j) && (board[x][y] % 3) == 1) n1++;
                    if((x != i || y != j) && (board[x][y] % 3) == 2) n2++;
                }
            }
            if(n1 > n2) {
                n1 -= n2;
                n2 = 0;
            } else {
                n2 -= n1;
                n1 = 0;
            }
            if(n1 == 3 || ((board[i][j] % 3 == 1) && n1 == 2)) board[i][j] += 3;
            if(n2 == 3 || ((board[i][j] % 3 == 2) && n2 == 2)) board[i][j] += 6;
        }
    }
    for(int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            board[i][j] /= 3;
        }
    }
}