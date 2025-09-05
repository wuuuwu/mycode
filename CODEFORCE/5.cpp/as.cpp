#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

bool pd(const string &s)
{
    if (s.empty())
        return true;
    char c = s[0];
    for (char ch : s)
    {
        if (ch != c)
            return false;
    }
    return true;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        string s;
        cin >> n >> k >> s;
        string rev_s = s;
        reverse(rev_s.begin(), rev_s.end());
        if (s < rev_s)
        {
            cout << "YES\n";
        }
        else
        {
            if (pd(s))
            {
                cout << "NO\n";
            }
            else
            {
                cout << (k >= 1 ? "YES\n" : "NO\n");
            }
        }
    }
    return 0;
}