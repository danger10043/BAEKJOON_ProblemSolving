// BAEKJOON 20444번, 색종이와 가위
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long N, K; cin >> N >> K;
    long long Left = 0;
    long long Right = N / 2;
    bool bFoundAnswer = false;
    
    while (Left <= Right) {
        long long Center = (Left + Right) / 2;

        if ((Center + 1) * (N - Center + 1) == K) {
            bFoundAnswer = true;
            break;
        }
        else if ((Center + 1) * (N - Center + 1) < K) {
            Left = Center + 1;
        }
        else {
            Right = Center - 1;
        }
    }

    if (bFoundAnswer) {
        cout << "YES\n";
    }
    else {
        cout << "NO\n";
    }
}