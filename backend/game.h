#pragma once

#include <vector>
#include "raylib.h"

using namespace std;

void DrawBoard(const vector<vector<int>>& board);
void ToggleCell(vector<vector<int>>& board);