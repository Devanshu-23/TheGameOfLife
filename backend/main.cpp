#include "iostream"
#include "algo.h"

int main() {
    int m, n;
    cin >> m >> n;
    vector<vector<int>> board(m, vector<int>(n, 0));
    int t;
    cin >> t;
    // init board
    for(int i = 0; i < t; i++){
        gameOfLife(board);
        // print board
    }
    return 0;
}