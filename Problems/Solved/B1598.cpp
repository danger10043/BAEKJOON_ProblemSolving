// BAEKJOON 1598번, 꼬리를 무는 숫자 나열
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
using namespace std;

int main() {
    FastIO;
    int A, B; cin >> A >> B;

    if (A > B) swap(A, B);

    int Answer = 0;
    while (A % 4 != 0) {
        A += 1;
        Answer += 1;
    }
    while (B % 4 != 0) {
        B += 1;
        Answer -= 1;
    }
    Answer = abs(Answer);
    
    while (B - 4 >= A) {
        Answer += 1;
        B -= 4;
    }

    Answer += abs(A - B);
    cout << Answer << "\n";
}