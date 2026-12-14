// BAEKJOON 11880번, 개미
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
using namespace std;

int main() {
    FastIO;
    int T; cin >> T;
    while (T--) {
        long long A, B, C; cin >> A >> B >> C;
        cout << min(min(
            (A + B) * (A + B) + C * C,
            A * A + (B + C) * (B + C)),
            (A + C) * (A + C) + B * B
        ) << "\n";
    }
}