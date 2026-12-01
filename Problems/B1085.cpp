// BAEKJOON 1085번, 직사각형에서 탈출

#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
using namespace std;

int main()
{
    FastIO;
    int X, Y, W, H; cin >> X >> Y >> W >> H;

    int Answer = min(X, W - X);
    Answer = min(Answer, min(Y, H - Y));
    cout << Answer << "\n";
}