// BAEKJOON 25827번, 시간 구간 다중 업데이트 다중 합
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int TimeToIndex(const string& InTime) {
    int hour = 10 * (InTime[0] - '0') + (InTime[1] - '0');
    int minute = 10 * (InTime[3] - '0') + (InTime[4] - '0');
    int second = 10 * (InTime[6] - '0') + (InTime[7] - '0');
    
    return hour * 60 * 60 + minute * 60 + second;
}

int main() {
    FastIO;
    int N; cin >> N;
    vector<long long> SumDeltaList(24 * 60 * 60 + 60 * 60 + 60 + 1, 0);
    vector<long long> NumberList(24 * 60 * 60 + 60 * 60 + 60 + 1, 0);
    vector<long long> SumList(24 * 60 * 60 + 60 * 60 + 60 + 1, 0);

    bool b2Appeared = false;

    while (N--) {
        int QueryType; cin >> QueryType;
        string TimeStart, TimeEnd; cin >> TimeStart >> TimeEnd;
        int StartIndex = TimeToIndex(TimeStart);
        int EndIndex = TimeToIndex(TimeEnd);

        if (QueryType == 1) {
            SumDeltaList[StartIndex]++;
            SumDeltaList[EndIndex]--;
        }
        else {
            if (!b2Appeared) {
                b2Appeared = true;
                int CurrentSum = 0;
                for (int Index = 0; Index <= 24 * 60 * 60 + 60 * 60 + 60; Index++) {
                    CurrentSum += SumDeltaList[Index];
                    NumberList[Index] = CurrentSum;
                }

                SumList[0] = NumberList[0];
                for (int Index = 1; Index <= 24 * 60 * 60 + 60 * 60 + 60; Index++) {
                    SumList[Index] = SumList[Index - 1] + NumberList[Index];
                }
            }

            if (StartIndex == 0) {
                cout << SumList[EndIndex - 1] << "\n";
            }
            else {
                cout << SumList[EndIndex - 1] - SumList[StartIndex - 1] << "\n";
            }
        }
    }
}