// BAEKJOON 12348번, 분해합 2
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
using namespace std;

int GetDigitCount(long long N) {
    int Result = 0;
    while (N > 0) {
        N /= 10;
        Result++;
    }
    return Result;
}

long long GetDigitSum(long long N) {
    long long Result = 0LL;
    while (N > 0) {
        Result += N % 10;
        N /= 10;
    }
    return Result;
}

int main() {
    long long N; cin >> N;
    int DigitCount = GetDigitCount(N);

    long long Answer = 0LL;
    for (int CurrentNumber = 9 * DigitCount; CurrentNumber >= 0; CurrentNumber--) {
        long long TempValue = N - CurrentNumber;
        if (TempValue + GetDigitSum(TempValue) == N) {
            Answer = TempValue;
            break;
        }
    }

    cout << Answer << "\n";
}