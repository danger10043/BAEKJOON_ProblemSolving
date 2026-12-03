// BAEKJOON 2721번, 삼각수의 합
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
using namespace std;

long long T(long long N) {
    return N * (N + 1) / 2;
}

long long W(long long N) {
    long long Result = 0LL;
    for (int K = 1; K <= N; K++) {
        Result += K * T(K + 1);
    }
    return Result;
}

int main() {
    int T; cin >> T;
    while (T--) {
        int N; cin >> N;
        cout << W(N) << "\n";
    }
}