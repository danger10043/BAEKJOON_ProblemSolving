// BAEKJOON 20540번, 연길이의 이상형
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <string>
#include <map>
using namespace std;

map<char, char> OppositeMBTI = {
    {'I', 'E'}, {'E', 'I'},
    {'S', 'N'}, {'N', 'S'},
    {'T', 'F'}, {'F', 'T'},
    {'J', 'P'}, {'P', 'J'}
};

int main() {
    string InMBTI; cin >> InMBTI;
    for (const char MBTI : InMBTI) {
        cout << OppositeMBTI[MBTI];
    }
}