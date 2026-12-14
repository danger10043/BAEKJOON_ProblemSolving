#include <iostream>
#include <string>
#include <cmath>
#include <chrono>
using namespace std;

long long Func1(long long N) {
    long long Result = 0LL;
    for (long long CurrentAnswer = 1LL; CurrentAnswer <= N; CurrentAnswer++) {
        long long TempAnswer1 = CurrentAnswer;
        long long TempAnswer2 = CurrentAnswer;
        while (TempAnswer2 > 0) {
            TempAnswer1 += TempAnswer2 % 10;
            TempAnswer2 /= 10;
        }
        if (N == TempAnswer1) {
            Result = CurrentAnswer;
            break;
        }
    }
    return Result;
}

long long Func2(long long N) {
    int DigitCount = 0;
    long long TempValue = N;
    while (TempValue > 0) {
        TempValue /= 10;
        DigitCount++;
    }

    long long Answer = 0;
    for (long long CurrentNumber = 0LL; CurrentNumber <= 9 * DigitCount; CurrentNumber++) {
        Answer = N - CurrentNumber;
        long long TempAnswer = Answer;
        long long TempSum = 0LL;
        while (TempAnswer > 0) {
            TempSum += TempAnswer % 10;
            TempAnswer /= 10;
        }
        if (Answer + TempSum == N) {
            break;
        }
        else {
            Answer = 0;
        }
    }
    return Answer;
}

int main() {
    while (true) {
        long long N; cin >> N;
        auto start1 = chrono::steady_clock::now();
        long long Result1 = Func1(N);
        auto start2 = chrono::steady_clock::now();
        long long Result2 = Func2(N);
        auto end1 = chrono::steady_clock::now();
        
        auto ms1 = chrono::duration_cast<std::chrono::milliseconds>(start2 - start1).count();
        auto ms2 = chrono::duration_cast<std::chrono::milliseconds>(end1 - start2).count();

        cout << "Func1 - " << N << "의 생성자 : " << Result1 << " / 소요 시간 : " << ms1 << "ms\n";
        cout << "Func2 - " << N << "의 생성자 : " << Result2 << " / 소요 시간 : " << ms2 << "ms\n";
    }
}