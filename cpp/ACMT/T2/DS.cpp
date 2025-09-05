#include <bits/stdc++.h>
using namespace std;
int quan(const string& a);
int yn(const string& a);

int main()
{
    int n;
    cin >> n;
A:    
    while (n--)
    {
        int x;
        cin >> x;
        string input;
        cin >> input;
        int sf = 0;
        stringstream ss(input);
        string token;
        /*int jj=0;
        for(int i = 0;i<input.length();i++)
        {
            if(input[i]=='W')
            {
                jj++;
                //cout << "YES" << endl;
                //goto A;
            }
        }
        
*/
        if(quan(input))
        {
            cout << "YES" << endl;
            continue;
        }

        while (getline(ss, token, 'W'))
        {
            sf = sf + yn(token);
        }
        if (sf == 0)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}

int yn(const string& a)
{
    if (a.size() == 1) return 1;
    char first = a[0];
    for (size_t i = 1; i < a.size(); ++i)
    {
        if (a[i]!= first)
        {
            return 0;
        }
    }
    return 1;
}
// 判断字符串是否全部由'W'组成的函数
int quan(const string& a) {
    for (char c : a) {
        if (c!= 'W') {
            return 0;
        }
    }
    return 1;
}