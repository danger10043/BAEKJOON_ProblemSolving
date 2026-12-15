// BAEKJOON 26090번, 완전한 수열
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
using namespace std;

bool IsPrime(long long N) {
    if (N <= 1) return false;
    
    for (int Index = 2; Index * Index <= N; Index++) {
        if (N % Index == 0) return false;
    }
    return true;
}

int main() {
    FastIO;
    int N; cin >> N;
    vector<long long> NumberList(N, 0LL);
    vector<long long> SumList(N, 0LL);
    vector<long long> DPList(N, 0LL);

    for (int Index = 0; Index < N; Index++) {
        cin >> NumberList[Index];
        if (Index == 0) {
            SumList[Index] = NumberList[Index];
        }
        else {
            SumList[Index] = NumberList[Index] + SumList[Index - 1];
        }
    }

    for (int RightIndex = 0; RightIndex < N; RightIndex++) {
        for (int LeftIndex = 0; LeftIndex < RightIndex; LeftIndex++) {
            int SequenceLength = RightIndex - LeftIndex + 1;
            if (!IsPrime(SequenceLength)) continue;

            if (LeftIndex == 0) {
                if (IsPrime(SumList[RightIndex])) {
                    DPList[RightIndex]++;
                }
            }
            else {
                if (IsPrime(SumList[RightIndex] - SumList[LeftIndex - 1])) {
                    DPList[RightIndex]++;
                }
            }
        }
        if (RightIndex > 0) {
            DPList[RightIndex] += DPList[RightIndex - 1];
        }
    }

    cout << DPList[N - 1] << "\n";
}