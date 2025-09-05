/*#include<iostream>
using namespace std;
int main()
{
    //读取矩阵
    int n;
    cin >> n;
    int a[n][n];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin >> a[i][j];
        }
    }
    
}*/
#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

// 递归函数用于莫顿编码转换
void mortonEncodeRecursive(const vector<vector<int>>& matrix, vector<int>& result, int n, int i, int j) {
    if (i < n && j < n) {
        // 计算当前位置在一维数组中的索引
        int index = i + j * n;

        // 将当前位置的元素添加到结果数组中
        result.push_back(matrix[i][j]);

        // 递归处理四个子区域
        mortonEncodeRecursive(matrix, result, n / 2, i, j);
        mortonEncodeRecursive(matrix, result, n / 2, i, j + n / 2);
        mortonEncodeRecursive(matrix, result, n / 2, i + n / 2, j);
        mortonEncodeRecursive(matrix, result, n / 2, i + n / 2, j + n / 2);
    }
}

int main() {
    int n;
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n));

    // 读取二维数字表
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> matrix[i][j];
        }
    }

    vector<int> result;

    // 调用递归函数进行莫顿编码转换
    mortonEncodeRecursive(matrix, result, n, 0, 0);

    // 输出结果
    for (int num : result) {
        cout << num;
    }

    return 0;
}