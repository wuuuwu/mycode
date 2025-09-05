#include <bits/stdc++.h> //读取一整行的字符
using namespace std;

int main()
{
    vector<int> a(3);
    for (int i = 0; i < 3; i++)
    {
        string juzi;
        getline(cin >> ws, juzi); // 用于从输入流中读取一行文本，直到遇到换行符为止//ws会跳过输入流中的前导空白字符（如空格、制表符、换行符等）
        for (auto it : juzi)
        {
            if (it == 'a' || it == 'e' || it == 'i' || it == 'o' || it == 'u')
            {
                a[i]++;
            }
        }
    }

    if (a[0] == 5 && a[1] == 7 && a[2] == 5)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}