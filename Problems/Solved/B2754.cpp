// BAEKJOON 2754번, 학점계산
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <string>
using namespace std;

int main() {
    string Grade; cin >> Grade;
    char FirstDigit, SecondDigit;

    if (Grade[0] == 'A') FirstDigit = '4';
    else if (Grade[0] == 'B') FirstDigit = '3';
    else if (Grade[0] == 'C') FirstDigit = '2';
    else if (Grade[0] == 'D') FirstDigit = '1';
    else if (Grade[0] == 'F') {
        cout << "0.0\n";
        return 0;
    }

    if (Grade[1] == '+') SecondDigit = '3';
    else if (Grade[1] == '0') SecondDigit = '0';
    else if (Grade[1] == '-') {
        FirstDigit--;
        SecondDigit = '7';
    }

    cout << FirstDigit << "." << SecondDigit << "\n";
}