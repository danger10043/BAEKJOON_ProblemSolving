// BAEKJOON 2738번, 행렬 덧셈
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
using namespace std;

int main() {
    FastIO;
    int Row, Column; cin >> Row >> Column;

    vector<vector<int>> Matrix1(Row, vector<int>(Column, 0));
    vector<vector<int>> Matrix2(Row, vector<int>(Column, 0));

    for (int IndexRow = 0; IndexRow < Row; IndexRow++) {
        for (int IndexColumn = 0; IndexColumn < Column; IndexColumn++) {
            cin >> Matrix1[IndexRow][IndexColumn];
        }
    }
    for (int IndexRow = 0; IndexRow < Row; IndexRow++) {
        for (int IndexColumn = 0; IndexColumn < Column; IndexColumn++) {
            cin >> Matrix2[IndexRow][IndexColumn];
        }
    }

    for (int IndexRow = 0; IndexRow < Row; IndexRow++) {
        for (int IndexColumn = 0; IndexColumn < Column; IndexColumn++) {
            cout << 
            Matrix1[IndexRow][IndexColumn] + 
            Matrix2[IndexRow][IndexColumn] << " ";
        }
        cout << "\n";
    }
}