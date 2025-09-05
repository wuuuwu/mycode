#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int r;
// int x = r + 3;
int weightl(vector<vector<char>> g)
{
    int suml = 0, sumr = 0;
    for (int i = 0; i < r + 3; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (g[i][j] != '-' && g[i][j] != '.')
            {
                if (j < 5)
                    suml++;
            }
        }
    }
    return suml;
}
int weightr(vector<vector<char>> g)
{
    int suml = 0, sumr = 0;
    for (int i = 0; i < r + 3; i++)
    {
        for (int j = 5; j < 11; j++)
        {
            if (g[i][j] != '-' && g[i][j] != '.')
            {
                if (j > 5)
                    sumr++;
            }
        }
    }
    return sumr;
}

int main()
{

    cin >> r;
    int n;
    cin >> n;
    vector<vector<char>> g(r + 3, vector<char>(11, ' '));

    for (int i = 0; i < r + 3; i++)
    {
        for (int j = 0; j < 11; j++)
        {
            cin >> g[i][j];
        }
    }

    for (int i = 0; i < r + 3; i++)
    {
        for (int j = 0; j < 11; j++)
        {
            cout << g[i][j];
        }
        cout << endl;
    }
    cout << weightl(g) << " " << weightr(g) << endl;
    return 0;
}