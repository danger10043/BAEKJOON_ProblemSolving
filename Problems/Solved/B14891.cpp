// BAEKJOON 14891번, 톱니바퀴
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
#include <string>
#include <queue>
using namespace std;

struct Cogwheel {
    vector<int> CogList;
    int Index = 0;
    int UpIndex = 0;
    int RightIndex = 2;
    int LeftIndex = 6;

    Cogwheel(string CogString) {
        vector<int> TempCogList(8, 0);
        for (int Index = 0; Index < 8; Index++) {
            TempCogList[Index] = CogString[Index] - '0';
        }
        CogList = TempCogList;
    }

    int GetUp() { return CogList[UpIndex]; }
    int GetLeft() { return CogList[LeftIndex]; }
    int GetRight() { return CogList[RightIndex]; }

    void Rotate(int IsClockWise) {
        if (IsClockWise == 1) {
            if (UpIndex == 0) UpIndex = 7;
            else UpIndex = (UpIndex - 1) % 8;

            if (RightIndex == 0) RightIndex = 7;
            else RightIndex = (RightIndex - 1) % 8;

            if (LeftIndex == 0) LeftIndex = 7;
            else LeftIndex = (LeftIndex - 1) % 8;
        }

        else if (IsClockWise == -1) {
            UpIndex = (UpIndex + 1) % 8;
            RightIndex = (RightIndex + 1) % 8;
            LeftIndex = (LeftIndex + 1) % 8;
        }
    }
};

int main() {
    FastIO;
    vector<Cogwheel> CogwheelList(4, Cogwheel("00000000"));
    for (int Index = 0; Index < 4; Index++) {
        string InCog; cin >> InCog;
        CogwheelList[Index] = Cogwheel(InCog);
    }

    int K; cin >> K;
    while (K--) {
        int CogIndex, Direction; cin >> CogIndex >> Direction;
        CogIndex--;

        vector<int> DirectionList(4, 0);
        vector<bool> VisitedList(4, false);
        queue<pair<int, int>> BFSQueue;

        BFSQueue.push({CogIndex, Direction});
        while (!BFSQueue.empty()) {
            pair<int, int> Target = BFSQueue.front();
            BFSQueue.pop();

            if (VisitedList[Target.first]) continue;
            VisitedList[Target.first] = true;
            DirectionList[Target.first] = Target.second;
            
            if (Target.first > 0 &&
                !VisitedList[Target.first - 1] &&
                CogwheelList[Target.first].GetLeft() != CogwheelList[Target.first - 1].GetRight()
            ) {
                BFSQueue.push({Target.first - 1, -1 * Target.second});
            }

            if (Target.first < 3 &&
                !VisitedList[Target.first + 1] &&
                CogwheelList[Target.first].GetRight() != CogwheelList[Target.first + 1].GetLeft()
            ) {
                BFSQueue.push({Target.first + 1, -1 * Target.second});
            }
        }
        
        for (int Index = 0; Index < 4; Index++) {
            CogwheelList[Index].Rotate(DirectionList[Index]);
        }
    }

    int AddScore = 1;
    int Answer = 0;
    for (int Index = 0; Index < 4; Index++) {
        if (CogwheelList[Index].GetUp() == 1) {
            Answer += AddScore;
        }
        AddScore *= 2;
    }

    cout << Answer << "\n";
}