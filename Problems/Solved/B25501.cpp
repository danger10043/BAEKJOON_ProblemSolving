// BAEKJOON 25501번, 재귀의 귀재
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <string>
using namespace std;

int CallCount = 0;

int Recursion(string& InString, int Left, int Right) {
    CallCount++;
    if (Left >= Right) return 1;
    else if (InString[Left] != InString[Right]) return 0;
    else return Recursion(InString, Left + 1, Right - 1);
}

int IsPalindrome(string& InString) {
    CallCount = 0;
    return Recursion(InString, 0, InString.length() - 1);
}

int main() {
    FastIO;
    int T; cin >> T;
    while (T--) {
        string InString; cin >> InString;
        cout << IsPalindrome(InString) << " " << CallCount << "\n";
    }
}