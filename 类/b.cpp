#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

// 定义顶点结构体
struct Point
{
    double x;
    double y;
};

// 计算两点间距离的函数
double distance(Point p1, Point p2)
{
    return sqrt((p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y));
}

int main()
{
    int n;
    cin >> n;
    Point points[10];
    for (int i = 0; i < n; ++i)
    {
        cin >> points[i].x >> points[i].y;
    }
    double perimeter = 0.0;
    for (int i = 0; i < n - 1; ++i)
    {
        perimeter += distance(points[i], points[i + 1]);
    }
    // 连接最后一个点和第一个点
    perimeter += distance(points[n - 1], points[0]);

    cout << fixed << setprecision(2) << perimeter << endl;
    return 0;
}