// BAEKJOON 5073번, 삼각형과 세 변
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    while (true) {
        vector<int> SideList(3, 0);
        for (int Index = 0; Index < 3; Index++) {
            cin >> SideList[Index];
        }
        sort(SideList.begin(), SideList.end());

        if (SideList[0] == 0 && SideList[2] == 0) {
            break;
        }

        if (SideList[2] >= SideList[1] + SideList[0]) {
            cout << "Invalid\n";
            continue;
        }
        
        if (SideList[0] == SideList[2]) {
            cout << "Equilateral\n";
        }
        else if (SideList[0] == SideList[1] || SideList[1] == SideList[2]) {
            cout << "Isosceles\n";
        }
        else {
            cout << "Scalene\n";
        }
    }
}