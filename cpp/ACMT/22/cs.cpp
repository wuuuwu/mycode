#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN = 1e5 + 20;
const double Eps = 1e-9;
int N, i, top1, stk1[MAXN], top2, stk2[MAXN];
double x, y;
vector<Point> point; // 声明 point 为全局变量

#define Temp template<typename T>
Temp inline void read(T &x)
{
    x = 0;
    T w = 1, ch = getchar();
    while (!isdigit(ch) && ch!= '-')
        ch = getchar();
    if (ch == '-')
        w = -1, ch = getchar();
    while (isdigit(ch))
        x = (x << 3) + (x << 1) + (ch ^ '0'), ch = getchar();
    x = x * w;
}

int Sign(double x) { if (fabs(x) < Eps) return 0; if (x > 0) return 1; if (x < 0) return -1; }

struct Point {
    double x, y;
    Point(double x = 0, double y = 0) : x(x), y(y) {}
};

typedef Point Vector;

Vector operator + (Vector Alpha, Vector Beta) { return Vector(Alpha.x + Beta.x, Alpha.y + Beta.y); }

Vector operator - (Vector Alpha, Vector Beta) { return Vector(Alpha.x - Beta.x, Alpha.y - Beta.y); }

Vector operator * (Vector Alpha, double x) { return Vector(Alpha.x * x, Alpha.y * x); }

Vector operator / (Vector Alpha, double x) { return Vector(Alpha.x / x, Alpha.y / x); }

double sqr(double x) { return x * x; }

double dis(Point Alpha, Point Beta) { return sqrt(sqr(Alpha.x - Beta.x) + sqr(Alpha.y - Beta.y)); }

bool cmp(const Point& x, const Point& y) { if (x.x < y.x || x.x == y.x && x.y < y.y) return true; else return false; }

bool check(Point Alpha, Point Beta, Point Gama)
{
    Vector u = Beta - Alpha, v = Gama - Beta;
    if (u.x * v.y - v.x * u.y < 0) return true; else return false;
}

inline void Scan1(int N)
{
    top1 = top1 + 1;
    stk1[top1] = top1;
    top1 = top1 + 1;
    stk1[top1] = top1;
    for (int i = 3; i <= N; i++)
    {
        top1 = top1 + 1;
        stk1[top1] = i;
        while (check(point[stk1[top1 - 2]], point[stk1[top1 - 1]], point[stk1[top1]]) == false && top1 > 2)
        {
            stk1[top1 - 1] = stk1[top1];
            top1 = top1 - 1;
        }
    }
}

inline void Scan2(int N)
{
    top2 = top2 + 1;
    stk2[top2] = N;
    top2 = top2 + 1;
    stk2[top2] = N - 1;
    for (int i = N - 2; i >= 1; i--)
    {
        top2 = top2 + 1;
        stk2[top2] = i;
        while (check(point[stk2[top2 - 2]], point[stk2[top2 - 1]], point[stk2[top2]]) == false && top2 > 2)
        {
            stk2[top2 - 1] = stk2[top2];
            top2 = top2 - 1;
        }
    }
}

int main()
{
    read(N);
    point.resize(N + 1); // 调整 point 向量的大小
    for (int i = 1; i <= N; i++)
    {
        scanf("%lf%lf", &x, &y);
        point[i].x = x, point[i].y = y;
    }
    sort(point.begin() + 1, point.end(), cmp);
    stack<int> stk;
    Scan1(N);
    for (int i = 1; i <= top1; i++)
    {
        stk.push(stk1[i]);
    }
    Scan2(N);
    for (int i = 2; i <= top2; i++)
    {
        stk.push(stk2[i]);
    }
    double ans = 0;
    int prev = stk.top();
    stk.pop();
    while (!stk.empty())
    {
        int curr = stk.top();
        stk.pop();
        ans += dis(point[prev], point[curr]);
        prev = curr;
    }
    printf("%.2f\n", ans);
    return 0;
}