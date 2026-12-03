#include <bits/stdc++.h>
using namespace std;
#define mod 1000000007
#define int long long
int qpow(int a, int b)
{
    int res = 1;
    while (b)
    {
        if (b & 1)
        {
            res *= a;
            res %= mod;
        }
        a *= a;
        a %= mod;
        b >>= 1;
    }
    return res;
}
signed main()
{
    cout << qpow(2, 0);
    return 0;
}
