// BAEKJOON 16457번, 단풍잎 이야기
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;

int N, M, K;
int Answer = 0;
vector<int> CurrentSkills;
vector<int> Skills;
vector<set<int>> Quests;

bool IsSubset(set<int>& SubSet, vector<int>& TargetSet) {
    for (int Element : SubSet) {
        if (!binary_search(TargetSet.begin(), TargetSet.end(), Element)) return false;
    }
    return true;
}

void Backtracking() {
    if (CurrentSkills.size() == N) {
        int Count = 0;
        for (set<int>& Quest : Quests) {
            if (IsSubset(Quest, CurrentSkills)) {
                Count++;
            }
        }
        Answer = max(Count, Answer);
    }

    for (int NextSkill : Skills) {
        if (CurrentSkills.empty() || CurrentSkills.back() < NextSkill) {
            CurrentSkills.push_back(NextSkill);
            Backtracking();
            CurrentSkills.pop_back();
        }
    }
}

int main() {
    FastIO;
    cin >> N >> M >> K;

    for (int Skill = 1; Skill <= 2 * N; Skill++) {
        Skills.push_back(Skill);
    }
    Quests = vector<set<int>>(M, set<int>());
    
    for (int Index1 = 0; Index1 < M; Index1++) {
        for (int Index2 = 0; Index2 < K; Index2++) {
            int Input; cin >> Input;
            Quests[Index1].insert(Input);
        }
    }

    Backtracking();

    cout << Answer << "\n";
}