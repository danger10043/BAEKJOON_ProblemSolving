// BAEKJOON 12847번, 꿀 아르바이트
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
using namespace std;

int main() {
    FastIO;
    int N, M; cin >> N >> M;
    vector<long long> PayList(N, 0LL);
    long long Answer = 0LL;
    
    for (int Index = 0; Index < N; Index++) {
        cin >> PayList[Index];
    }

    long long CurrentSum = 0LL;
    for (int Index = 0; Index < M; Index++) {
        CurrentSum += PayList[Index];
    }
    Answer = CurrentSum;
    int BeginIndex = 0;
    int EndIndex = M - 1;

    while (EndIndex < N - 1) {
        CurrentSum = CurrentSum - PayList[BeginIndex] + PayList[EndIndex + 1];
        Answer = max(Answer, CurrentSum);
        BeginIndex++;
        EndIndex++;
    }

    cout << Answer << "\n";
}