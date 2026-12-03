#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int tid;

const int mod = 1e9 + 7;
const int N = 5e3;

int n;
ll p;

int a[N + 5];

ll ans;

ll qpow(ll a, ll b)
{
    ll res = 1;
    while (b)
    {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

void dfs(int msk, int i)
{
    if (i == n + 1)
    {
        int pre = 0;
        for (int i = 1 ; i <= n ; i++)
        {
            if ((msk & (1 << (i - 1))) == 1) pre = i;
            else if (a[i] <= pre) return;
        }

        int suf = n + 1;
        for (int i = n ; i >= 1 ; i--)
        {
            if ((msk & (1 << (i - 1))) == 1) suf = i;
            else if (a[i] >= suf) return;
        }

        for (int i = 1 ; i <= n ; i++)
        {
            if (a[i] < i)
            {
                for (int j = a[i] ; j <= i ; j++)
                {
                    if (a[j] >= i) return;
                }
            }
            if (a[i] > i)
            {
                for (int j = i ; j <= a[i] ; j++)
                {
                    if (a[j] <= i) return;
                }
            }
        }

        ll sum = 0;
        for (int i = 1 ; i <= n ; i++)
        {
            sum += a[i];
        }

        ans = (ans + qpow(p, sum)) % mod;
        return;
    }

    if ((msk & (1 << (i - 1))) == 1) dfs(msk, i + 1);
    else
    {
        int tmp = a[i];
        for (int j = 1 ; j <= n ; j++)
        {
            a[i] = j;
            dfs(msk, i + 1);
        }
        a[i] = tmp;
    }
    return;
}

void solve()
{
    ans = 0;

    cin >> n >> p;
    for (int i = 1 ; i <= n ; i++)
    {
        cin >> a[i];
    }

    for (int msk = 0 ; msk <= (1 << n) - 1 ; msk++)
    {
        dfs(msk, 1);
    }

    cout << ans << '\n';
    return;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int T = 1;
    cin >> tid >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}
