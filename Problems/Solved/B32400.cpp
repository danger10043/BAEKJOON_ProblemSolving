// BAEKJOON 32400번, 다트판
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
using namespace std;

int main() {
    FastIO;
    int Index20 = -1;

    vector<int> NumberList;
    for (int Index = 0; Index < 20; Index++) {
        int Input; cin >> Input;
        NumberList.push_back(Input);
        if (Input == 20) {
            Index20 = Index;
        }
    }

    int Sum = 0;
    if (Index20 == 0) {
        Sum = 20 + NumberList[1] + NumberList[19];
    }
    else if (Index20 == 19) {
        Sum = 20 + NumberList[0] + NumberList[18];
    }

    else {
        Sum = 20 + NumberList[Index20 - 1] + NumberList[Index20 + 1];
    }

    if (2 * Sum > 63) {
        cout << "Alice\n";
    }
    else if (2 * Sum < 63) {
        cout << "Bob\n";
    }
    else {
        cout << "Tie\n";
    }
}