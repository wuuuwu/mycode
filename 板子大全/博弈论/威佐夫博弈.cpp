#include <bits/stdc++.h>
using namespace std;

long long fphi(long long k) {
    static const long double phi = (1 + sqrtl(5.0L)) / 2;
    return (long long)floorl(k * phi);
}

long long find_kprime(long long a) {
    static const long double phi = (1 + sqrtl(5.0L)) / 2;
    long long k = (long long)(a / phi);
    while (fphi(k) < a) k++;
    return k;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b;
    while (cin >> a >> b) {
        if (a == 0 && b == 0) break;

        if (a > b) swap(a, b);

        long long k = b - a;
        long long A = fphi(k);
        long long B = A + k;

        if (a == A && b == B) {
            cout << 0 << "\n";
            continue;
        }

        // 先输出双堆操作（如果可行）
        if (a > A) {
            cout << 1 << " " << A << " " << B << "\n";
        }

        // 再输出单堆操作
        long long k2 = find_kprime(a);
        long long new_a = a;
        long long new_b = a + k2;
        cout << 1 << " " << new_a << " " << new_b << "\n";
    }
    return 0;
}

