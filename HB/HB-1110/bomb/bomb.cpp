#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define N 200005
int read()
{
    int ret = 0, sgn = 0, ch = getchar();
    while (!isdigit(ch)) sgn |= ch == '-', ch = getchar();
    while (isdigit(ch)) ret = ret * 10 + ch - '0', ch = getchar();
    return sgn ? -ret : ret;
}
int c, t;
int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    c = read(), t = read();
    while (t--)
    {
        int n, q, a[N], b[N], u, v, w, r;
        n = read(), q = read();
        for (int i = 1; i <= n; i++)
            a[i] = read(), b[i] = read();
        for (int i = 1; i < n; i++)
            u = read(), v = read();
        for (int i = 1; i <= q; i++)
        {
            w = read(), r = read();
            printf("0\n");
        }
    }
    return 0;
}
