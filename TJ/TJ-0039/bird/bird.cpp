// pwd: big#Surprise@26
#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5005;
int C, T;
int n, p, a[N], ans, b[N], mod = 1e9 + 7, f[N];
unordered_map<unsigned int, bool> mp;

int qpow(int a, int b, int mod)
{
    int base = a, ans = 1;
    while (b > 0)
    {
        if (b % 2 != 0)
        {
            ans = (ans * base) % mod;
        }
        b /= 2;
        base = (base * base) % mod;
        // a^b = (a^2)^(b / 2)
    }
    return ans;
}

int base = 13131;

void solve2()
{
    int sum = 0;
    unsigned int hsh = 1;
    for (int i = 1; i <= n; i++)
    {
        // cout << b[i] << ' ';
        hsh = hsh * base + b[i];
        sum += b[i];
    }
    // cout << '\n';
    if (mp.count(hsh)) return;
    ans = (ans + qpow(p, sum, mod)) % mod;
    mp[hsh] = 1;
}

void dfs(int now, int cnt, int lim)
{
    // cout << now << ' ' << cnt << ' ' << lim << '\n';
    f[now] = 1;
    for (int i = 0; i <= n; i++)
    {
        int l = now - i, r = now + i;
        if (l < 1 && r > n) continue;
        l = max(1ll, l), r = min(n, r);
        int tmp[N];
        for (int j = l; j <= r; j++)
        {
            tmp[i] = b[i];
            b[i] = now;
        }
        if (cnt == lim)
        {
            solve2();
        }
        else
        {
            for (int j = 1; j <= n; j++)
            {
                if (f[i]) continue;
                dfs(i, cnt + 1, lim);
            }
        }
        for (int j = l; j <= r; j++)
        {
            b[i] = tmp[i];
        }
    }
    f[now] = 0;
}

void solve()
{
    mp.clear();
    cin >> n >> p;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            dfs(j, 0, i);
        }
    }
    cout << ans << '\n';
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> C >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}