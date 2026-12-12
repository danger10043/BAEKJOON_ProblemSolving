// BAEKJOON 13021번, 공 색칠하기
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    FastIO;
    int N, M; cin >> N >> M;
    vector<int> BallList(N + 1, 0LL);
    
    for (int Index = 1; Index <= M; Index++) {
        int L, R; cin >> L >> R;
        for (int BallIndex = L; BallIndex <= R; BallIndex++) {
            BallList[BallIndex] = Index;
        }
    }

    set<int> BallSet;
    for (int CurrentBall : BallList) {
        if (CurrentBall != 0) {
            BallSet.insert(CurrentBall);
        }
    }

    long long Answer = 1LL;
    for (int Index = 0; Index < BallSet.size(); Index++) {
        Answer *= 2;
    }

    cout << Answer << "\n";
}