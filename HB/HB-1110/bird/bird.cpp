#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define N 5005
#define mod 1000000007
int read()
{
    int ret = 0, sgn = 0, ch = getchar();
    while (!isdigit(ch)) sgn |= ch == '-', ch = getchar();
    while (isdigit(ch)) ret = ret * 10 + ch - '0', ch = getchar();
    return sgn ? -ret : ret;
}
int c, t;
ll fp(int a, int b)
{
    ll ans = 1;
    while (b)
    {
        if (b & 1)
            ans = (ans * a) % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    c = read(), t = read();
    while (t--)
    {
        int n, p, k[N];
        n = read(), p = read();
        for (int i = 1; i <= n; i++)
        {
            k[i] = read();
        }

        if (n == 1)
            printf("%lld\n", (p + fp(p, k[1])) % mod);
        else
            printf("%lld\n", (fp(p, n) + fp(n, n)) % mod);
    }
    return 0;
}
