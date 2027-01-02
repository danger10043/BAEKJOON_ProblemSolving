// BAEKJOON 20953번, 고고학자 예린
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
using namespace std;

long long Dolmen(int A, int B) {
    long long K = A + B;
    return K * K * (K - 1) / 2;
}

int main() {
    FastIO;
    int T; cin >> T;
    while (T--) {
        int A, B; cin >> A >> B;
        cout << Dolmen(A, B) << "\n";
    }
}