// BAEKJOON 20003번, 거스름돈이 싫어요
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
using namespace std;

long long gcd(long long A, long long B) {
    if (B == 0) {
        return A;
    }
    else {
        return gcd(B, A % B);
    }
}

long long lcm(long long A, long long B) {
    return A * B / gcd(A, B);
}

struct Fraction {
    long long Numerator, Denominator;

    Fraction(long long A, long long B) {
        this->Numerator = A / gcd(A, B);
        this->Denominator = B / gcd(A, B); 
    }

};

int main() {
    FastIO;
    int N; cin >> N;
    vector<Fraction> FractionList(N, Fraction(1, 1));

    for (int Index = 0; Index < N; Index++) {
        long long InNumerator, InDenominator;
        cin >> InNumerator >> InDenominator;
        
        FractionList[Index] = Fraction(InNumerator, InDenominator);
    }

    long long AnswerDenominator = 1LL;
    for (Fraction& CurrentFraction : FractionList) {
        AnswerDenominator = lcm(CurrentFraction.Denominator, AnswerDenominator);
    }

    long long AnswerNumerator = FractionList[0].Numerator * (AnswerDenominator / FractionList[0].Denominator);
    for (Fraction& CurrentFraction : FractionList) {
        AnswerNumerator = gcd(CurrentFraction.Numerator * (AnswerDenominator / CurrentFraction.Denominator), AnswerNumerator);
    }

    cout << AnswerNumerator / gcd(AnswerNumerator, AnswerDenominator);
    cout << " ";
    cout << AnswerDenominator / gcd(AnswerNumerator, AnswerDenominator) << "\n";
}