// BAEKJOON 2669번, 직사각형 네개의 합집합의 면적 구하기
#define FastIO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)
#include <iostream>
#include <vector>
using namespace std;

struct Point {
    int X, Y;
    Point(int X, int Y) : X(X), Y(Y) {};
};


struct Rectangle {
    Point LD, RU;
    Rectangle(int A, int B, int C, int D) : LD(Point(A, B)), RU(Point(C, D)) {};

    bool IsPointInRectangle(Point InPoint) {
        return InPoint.X >= LD.X &&
        InPoint.Y >= LD.Y &&
        InPoint.X < RU.X &&
        InPoint.Y < RU.Y;
    }

    bool IsPointInRectangle(int X, int Y) {
        Point TempPoint(X, Y);
        return IsPointInRectangle(TempPoint);
    }
};


int main() {
    vector<Rectangle> RectangleList(4, Rectangle(0, 0, 0, 0));
    for (int Index = 0; Index < 4; Index++) {
        int A, B, C, D; cin >> A >> B >> C >> D;
        RectangleList[Index] = Rectangle(A, B, C, D);
    }

    int Answer = 0;
    for (int X = 0; X <= 100; X++) {
        for (int Y = 0; Y <= 100; Y++) {
            bool bIsInRectangle = false;
            for (Rectangle& InRectangle : RectangleList) {
                bIsInRectangle = bIsInRectangle || InRectangle.IsPointInRectangle(X, Y);
            }
            if (bIsInRectangle) Answer++;
        }
    }

    cout << Answer;
}