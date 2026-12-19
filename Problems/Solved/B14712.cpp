// BAEKJOON 14712번, 넴모넴모 (Easy)
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
using namespace std;

int Row, Column;
vector<vector<int>> Gameboard;
long long Answer = 0;

void Backtracking(int Index) {
    if (Index == Row * Column) {
        Answer++;
        return;
    }

    int IndexRow = Index / Column;
    int IndexColumn = Index % Column;

    // 0(빈칸)으로 채우기 먼저 시도
    Gameboard[IndexRow][IndexColumn] = 0;
    Backtracking(Index + 1);
    Gameboard[IndexRow][IndexColumn] = -1;

    // 1(넴모)로 채우기 시도, 2x2 가 형성되는 경우 패스
    if (IndexRow * IndexColumn == 0) {
        Gameboard[IndexRow][IndexColumn] = 1;
        Backtracking(Index + 1);
        Gameboard[IndexRow][IndexColumn] = -1;
    }

    if (
        IndexRow >= 1 &&
        IndexColumn >= 1 &&
        !(
            Gameboard[IndexRow - 1][IndexColumn] == 1 &&
            Gameboard[IndexRow][IndexColumn - 1] == 1 &&
            Gameboard[IndexRow - 1][IndexColumn - 1] == 1
        )
    ) {
        Gameboard[IndexRow][IndexColumn] = 1;
        Backtracking(Index + 1);
        Gameboard[IndexRow][IndexColumn] = -1;
    }
}

int main() {
    FastIO;
    cin >> Row >> Column;
    Gameboard = vector<vector<int>>(Row, vector<int>(Column, -1));
    Backtracking(0);
    cout << Answer << "\n";
}