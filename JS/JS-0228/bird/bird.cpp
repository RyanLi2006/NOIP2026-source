#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3 + 7, mod = 1e9 + 7;
int c, t, n, p, a[N], b[N];

int qpow(int x, int n)
{
    int ret = 1;
    while (n)
    {
        if (n % 2)
            ret = ret * x % mod;
        x = x * x % mod;
        n /= 2;
    }
    return ret;
}

int check(int now, int ch)
{
    b[now] = ch;
    if (now == n)
    {
        for (int i = 1; i <= n; ++i)
            for (int j = i + 1; j <= n; ++j)
                if (b[i] == j && b[j] == i)
                    return 0;
        int sum = 0;
        for (int i = 1; i <= n; ++i)
            sum += b[i];
        return qpow(p, sum);
    }
    int ret = 0;
    for (int i = 1; i <= n; ++i)
        ret += check(now + 1, i);
    if (a[now] == 0)
        ret += check(now + 1, 0);
    return ret;
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> p;
        for (int i = 1; i <= n; ++i)
            cin >> a[i];
        int ans = 0;
        if (a[1] == 0)
            ans += check(1, 0);
        for (int i = 1; i <= n; ++i)
            ans += check(1, i);
        cout << ans << endl;
    }
    return 0;
}