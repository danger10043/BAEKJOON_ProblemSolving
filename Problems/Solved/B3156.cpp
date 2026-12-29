// BAEKJOON 3156번, 노래
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
#include <set>
#include <map>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    FastIO;
    int N; cin >> N;
    map<string, int> SongRankMap;
    int MaxRank = 0;

    while (N--) {
        int SongCount; cin >> SongCount;
        string OD; cin >> OD;
        int SongRank; cin >> SongRank;
        MaxRank = max(SongRank, MaxRank);
        for (int Index = 0; Index < SongCount; Index++) {
            string SongName; cin >> SongName;
            auto It = SongRankMap.find(SongName);
            if (It == SongRankMap.end()) {
                SongRankMap[SongName] = SongRank;
            }
            else {
                SongRankMap[SongName] = min(SongRankMap[SongName], SongRank);
            }
        }
    }

    map<int, set<string>> SongRankList;
    for (auto It = SongRankMap.begin(); It != SongRankMap.end(); It++) {
        string Name = It->first;
        int Rank = It->second;
        SongRankList[Rank].insert(Name);
    }

    vector<pair<int, string>> AnswerList;
    int SongCount = 0;
    for (int CurrentRank = 1; CurrentRank <= MaxRank; CurrentRank++) {
        SongCount += static_cast<int>(SongRankList[CurrentRank].size());
        if (CurrentRank == 1 && SongCount == 1) {
            AnswerList.push_back({1, *SongRankList[1].begin()});
        }

        if (CurrentRank >= 2) {
            if (
                SongCount - static_cast<int>(SongRankList[CurrentRank].size()) == CurrentRank - 1 &&
                SongCount == CurrentRank &&
                SongRankList[CurrentRank].size() == 1
            ) {
                AnswerList.push_back({CurrentRank, *SongRankList[CurrentRank].begin()});
            }
        }
    }

    for (const auto& Pair : AnswerList) {
        cout << Pair.first << " " << Pair.second << "\n";
    }
}