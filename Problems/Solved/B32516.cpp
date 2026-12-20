// BAEKJOON 32516번, 팰린드롬 판별하기 2
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <string>
using namespace std;

int main() {
    int N; cin >> N;
    string InString; cin >> InString;

    long long Answer = 0;
    for (int Index = 0; Index <= N / 2 - 1; Index++) {
        char LeftChar = InString[Index];
        char RightChar = InString[N - 1 - Index];

        if (LeftChar == '?' && RightChar == '?') {
            Answer += 26;
        }
        else if (LeftChar == '?' || RightChar == '?') {
            Answer += 1;
        }
        else if (LeftChar != RightChar) {
            Answer = 0;
            break;
        }
    }

    cout << Answer << "\n";
}