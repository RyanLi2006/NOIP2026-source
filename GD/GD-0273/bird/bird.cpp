#include <bits/stdc++.h>
#define int ll
#define fi first
#define endl '\n'
#define se second
#define il inline
#define pb push_back
#define INF 0x3f3f3f3f
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int N = 20;
const int mod = 1e9 + 7;
int n, p, ans, ma, a[N], b[N], pw[N], l[N], r[N];
int qpow(int a, int p)
{
    int res = 1ll;
    while (p)
    {
        if (p & 1ll)
            res = res * a % mod;
        p >>= 1ll;
        a = a * a % mod;
    }
    return res;
}
void dfs(int i)
{
    if (i > n)
    {
        int st = 0;
        for (int i = 1; i <= n; i++)
            if (b[i] == a[i])
                st |= (1 << i - 1);
        int flg = 0;
        for (int s = 0; s <= st; s++)
        {
            if (s & st != s)
                continue;
            vector<int> v;
            v.pb(0);
            for (int i = 1; i <= n; i++)
                if ((s >> i - 1) & 1)
                    v.pb(i);
            v.pb(n + 1);
            if (flg)
                break;
            for (int i = 1; i < v.size(); i++)
            {
                if (flg)
                    break;
                int t = 1;
                int x = v[i - 1] + 1, y = v[i] - 1;
                for (int i = 1; i <= n; i++)
                    l[i] = n + 1, r[i] = 0;
                for (int j = x; j <= y; j++)
                    l[b[j]] = min(l[b[j]], j), r[b[j]] = max(r[b[j]], j);
                for (int j = 1; j <= n; j++)
                    if (j < x && j > y && r[j])
                        t = 0;
                if (t == 0)
                    continue;
                for (int j = x; j <= y; j++)
                    for (int k = l[j]; k <= r[j]; k++)
                        t &= (l[j] <= b[k] && b[k] <= r[j]);
                flg |= t;
            }
        }
        if (flg)
        {
            int tot = 0;
            for (int i = 1; i <= n; i++)
                tot += b[i];
            (ans += qpow(p, tot)) %= mod;
        }
        return;
    }
    if (!a[i])
        b[i] = 0, dfs(i + 1);
    for (int j = 1; j <= n; j++)
        b[i] = j, dfs(i + 1);
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    //    freopen("bird.in", "r", stdin);
    //    freopen("bird.out", "w", stdout);
    int Cas, T;
    cin >> Cas >> T;
    while (T--)
    {
        cin >> n >> p, pw[0] = 1, ans = 0, ma = 0;
        for (int i = 1; i <= n; i++)
            cin >> a[i], pw[i] = pw[i - 1] * p % mod;
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}
