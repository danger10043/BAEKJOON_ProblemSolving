// BAEKJOON 28449번, 누가 이길까
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    FastIO;
    int TeamH, TeamA; cin >> TeamH >> TeamA;
    vector<int> TeamHList(TeamH, 0);
    vector<int> TeamAList(TeamA, 0);

    for (int Index = 0; Index < TeamH; Index++) {
        cin >> TeamHList[Index];
    }
    for (int Index = 0; Index < TeamA; Index++) {
        cin >> TeamAList[Index];
    }

    long long WinCount = 0LL;
    long long LoseCount = 0LL;
    long long DrawCount = 0LL;

    sort(TeamAList.begin(), TeamAList.end());
    for (int Score : TeamHList) {
        int LessCount = lower_bound(TeamAList.begin(), TeamAList.end(), Score) - TeamAList.begin();
        int GreaterCount = TeamAList.end() - upper_bound(TeamAList.begin(), TeamAList.end(), Score);
        int SameCount = TeamA - LessCount - GreaterCount;
        WinCount += LessCount;
        LoseCount += GreaterCount;
        DrawCount += SameCount;
    }

    cout << WinCount << " " << LoseCount << " " << DrawCount << "\n";
}