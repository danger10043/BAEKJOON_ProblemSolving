// BAEKJOON 20127번, Y-수열
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    FastIO;
    int N; cin >> N;
    vector<int> NumberList(N, 0);
    for (int Index = 0; Index < N; Index++) {
        cin >> NumberList[Index];
    }

    // Case 1 : 증가함수로 만들 수 있는가?
    bool bDecreaseAppeared = false;
    int Answer1 = 0;
    
    for (int Index = 1; Index < N; Index++) {
        if (!(NumberList[Index - 1] <= NumberList[Index])) {
            if (bDecreaseAppeared) {
                Answer1 = -1;
                break;
            }
            else if (NumberList[0] < NumberList[N - 1]) {
                Answer1 = -1;
                break;
            }
            else {
                bDecreaseAppeared = true;
                Answer1 = Index;
            }
        }
    }

    // Case 2 : 감소함수로 만들 수 있는가?
    bool bIncreaseAppeared = false;
    int Answer2 = 0;

    for (int Index = 1; Index < N; Index++) {
        if (!(NumberList[Index - 1] >= NumberList[Index])) {
            if (bIncreaseAppeared) {
                Answer2 = -1;
                break;
            }
            else if (NumberList[0] > NumberList[N - 1]) {
                Answer2 = -1;
                break;
            }
            else {
                bIncreaseAppeared = true;
                Answer2 = Index;
            }
        }
    }

    if (Answer1 != -1 && Answer2 != -1) {
        cout << min(Answer1, Answer2) << "\n";
    }
    else if (Answer1 != -1) {
        cout << Answer1 << "\n";
    }
    else if (Answer2 != -1) {
        cout << Answer2 << "\n";
    }
    else {
        cout << "-1\n";
    }
}