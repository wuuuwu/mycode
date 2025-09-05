#include <iostream>
using namespace std;

// 找到满足条件的k
long long findK(long long x, long long y)
{
    if (x == y)
    {
        return -1; // x和y相等时，不存在满足条件的k
    }
    long long k = 0;
    for (int bit = 0; bit < 60; bit++)
    { // 考虑到10^9的二进制最多60位左右
        long long x_bit = (x >> bit) & 1;
        long long y_bit = (y >> bit) & 1;
        if (x_bit == y_bit)
        {
            continue; // x和y当前位相同，不需要处理
        }
        // x和y当前位不同，尝试构造k
        if (x_bit == 0 && y_bit == 1)
        {
            k |= (1LL << bit); // 设置k的当前位为1
        }
    }
    long long left = (x + k) + (y + k);
    long long right = (x + k) ^ (y + k);
    if (left == right)
    {
        return k;
    }
    return -1;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long x, y;
        cin >> x >> y;
        cout << findK(x, y) << endl;
    }
    return 0;
}