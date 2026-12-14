// BAEKJOON 14891번, 톱니바퀴
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
#include <string>
#include <queue>
using namespace std;

enum Direction {
    None,
    Left,
    Right
};

struct Cogwheel {
    vector<int> CogList;
    int Index = 0;
    int UpIndex = 0;
    int RightIndex = 2;
    int LeftIndex = 6;

    Cogwheel(string CogString, int InIndex) {
        vector<int> TempCogList(8, 0);
        for (int Index = 0; Index < 8; Index) {
            TempCogList[Index] = CogString[Index] - '0';
        }
        CogList = TempCogList;
        Index = InIndex;
    }

    void Rotate(int IsClockWise, Direction OriginDirection) {
        if (IsClockWise == 1) {
            if (UpIndex == 0) UpIndex = 7;
            else UpIndex = (UpIndex - 1) % 7;

            if (RightIndex == 0) RightIndex = 7;
            else RightIndex = (RightIndex - 1) % 7;

            if (LeftIndex == 0) LeftIndex = 7;
            else LeftIndex = (LeftIndex - 1) % 7;
        }

        else {
            UpIndex = (UpIndex + 1) % 7;
            RightIndex = (RightIndex + 1) % 7;
            LeftIndex = (LeftIndex + 1) % 7;
        }
    }
};

int main() {
    vector<Cogwheel> CogwheelList(4, Cogwheel("00000000", 0));
    for (int Index = 0; Index < 4; Index++) {
        string InCog; cin >> InCog;
        CogwheelList[Index] = Cogwheel(InCog, Index);
    }

    int K; cin >> K;
    while (K--) {
        int CogIndex, Direction; cin >> CogIndex >> Direction;
        CogIndex--;

        vector<int> DirectionList(4, 0);
        DirectionList[CogIndex] = Direction;
        
    }
}