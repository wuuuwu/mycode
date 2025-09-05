#include <iostream>
#include <vector>
using namespace std;

bool check(int mid, int L, int K, const vector<int> &positions)
{
    int add = 0;
    int last = positions[0];
    for (int i = 1; i < positions.size(); ++i)
    {
        int dist = positions[i] - last;
        add += (dist - 1) / mid;
        last = positions[i];
    }
    return add <= K;
}

int main()
{
    int L, N, K;
    cin >> L >> N >> K;
    vector<int> positions(N);
    for (int i = 0; i < N; ++i)
    {
        cin >> positions[i];
    }

    int left = 1, right = L;
    int result = L;
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (check(mid, L, K, positions))
        {
            result = mid;
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }

    cout << result << endl;
    return 0;
}