#include <iostream>
using namespace std;

int main() {
    int n, m;
    while (cin >> n >> m) {
        long long count = 0;

        // 遍历Lancer可取的数x
        for (int x = 1; x <= n; ++x) {
            // 根据条件计算Archer可取的满足(x + y) % 5 == 0的数y的数量
            int remainder = (5 - (x % 5)) % 5;
            int max_y = m - remainder;
            int min_y = 5 - remainder;

            if (min_y <= m) {
                count += max_y / 5 - min_y / 5 + 1;
            }
        }

        cout << count << endl;
    }

    return 0;
}