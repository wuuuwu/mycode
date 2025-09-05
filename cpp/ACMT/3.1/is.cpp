#include <iostream>
using namespace std;

const long long mod = 998244353;

long long pow_mod(long long base, long long exponent, long long mod)
{
    long long result = 1;
    base %= mod;
    while (exponent > 0)
    {
        if (exponent % 2 == 1)
        {
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exponent /= 2;
    }
    return result;
}

int main()
{
    long long n;
    // cin >> n;

    return 0;
}