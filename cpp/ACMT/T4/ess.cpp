#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Building
{
    int capacity;
    int rent;
    int index;

    // Overload the comparison operator for sorting
    bool operator<(const Building &other) const
    {
        if (capacity == other.capacity)
        {
            return rent < other.rent;
        }
        return capacity < other.capacity;
    }
};

int main()
{
    int n, m;
    cin >> n >> m;

    vector<int> s(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> s[i];
    }

    vector<Building> buildings(m);
    for (int i = 0; i < m; ++i)
    {
        cin >> buildings[i].capacity;
        buildings[i].index = i + 1;
    }
    for (int i = 0; i < m; ++i)
    {
        cin >> buildings[i].rent;
    }

    // Sort the buildings based on capacity and rent
    sort(buildings.begin(), buildings.end());

    vector<bool> used(m, false);
    vector<int> result(n, -1);

    for (int i = 0; i < n; ++i)
    {
        int minRent = 1001;
        int minIndex = -1;
        for (int j = 0; j < m; ++j)
        {
            if (!used[j] && buildings[j].capacity >= s[i] && buildings[j].rent < minRent)
            {
                minRent = buildings[j].rent;
                minIndex = j;
            }
        }
        if (minIndex == -1)
        {
            cout << "impossible" << endl;
            return 0;
        }
        used[minIndex] = true;
        result[i] = buildings[minIndex].index;
    }

    for (int i = 0; i < n; ++i)
    {
        if (i > 0)
        {
            cout << " ";
        }
        cout << result[i];
    }
    cout << endl;

    return 0;
}