    #include <map>
    #include <set>
    #include <fstream>
    #include <queue>
    #include <deque>
    #include <stack>
    #include <vector>
    #include <string>
    #include <iostream>
    #include <algorithm>
    #include <iterator>
    #include <cstring>
    #include <cstdio>
    #include <cmath>
    #include <cstdio>
    #include <bitset>
    #include <iomanip>
using namespace std;
/*
sturct f
{
    string a;
    char[];
};
*/

int main()
{
    int n;
    cin>>n;
    string x[n][21];
    for(int i = 0;i<n;i++)
    {
        for(int j = 0;j<21;j++)
        {
            string a;
            cin>>a;
            if(a[j]=='\0')break;
            x[j][i] = a[j];
        }
    }
    int flag = 0;
    int tempmax;
    for(int i = 0;i<n;i++)
    {
        for(int j = 0;j<21;j++)
        {
            //tempmax = x[i][j]
        }
    }

}