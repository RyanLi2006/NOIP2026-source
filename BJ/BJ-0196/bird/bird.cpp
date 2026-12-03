#include <bits/stdc++.h>
using namespace std;
const int MAXN = 15;
const int MOD = 1e9 + 7;
int n, a[MAXN], b[MAXN], tmpa[MAXN];
struct node
{
    int l;
    int r;
    int pos;
};
vector<node> v;
long long p, ans;
long long qpow(long long p, long long q)
{
    long long ret = 1;
    while (q)
    {
        if (q & 1)
        {
            ret *= p;
            ret %= MOD;
        }
        p *= p;
        p %= MOD;
        q >>= 1;
    }
    return ret;
}
bool cmp(const node &e1, const node &e2)
{
    return e1.pos < e2.pos;
}
bool check()
{
    v.clear();
    for (int i = 1; i <= n; i++)
        tmpa[i] = a[i];
    for (int i = 1; i <= n; i++)
    {
        int l = n + 1, r = 0;
        for (int j = 1; j <= n; j++)
            if (b[j] == i && a[j] != i)
            {
                l = min(l, j);
                r = max(r, j);
            }
        if (r == 0 || l == n + 1)
            continue;
        l = min(l, i);
        r = max(r, i);
        v.push_back({l, r, i});
    }
    bool ok = false;
    for (int k = 0; k < 20; k++)
    {
        for (auto i : v)
            for (int j = i.l; j <= i.r; j++)
                a[j] = i.pos;
        bool f = true;
        for (int i = 1; i <= n; i++)
            if (a[i] != b[i])
            {
                f = false;
                break;
            }
        ok |= f;
        next_permutation(v.begin(), v.end(), cmp);
        for (int i = 1; i <= n; i++)
            a[i] = tmpa[i];
    }
    v.clear();
    for (int i = 1; i <= n; i++)
    {
        int l = n + 1, r = 0;
        for (int j = 1; j <= n; j++)
            if (b[j] == i)
            {
                l = min(l, j);
                r = max(r, j);
            }
        if (r == 0 || l == n + 1)
            continue;
        l = min(l, i);
        r = max(r, i);
        v.push_back({l, r, i});
    }
    for (int k = 0; k < 20; k++)
    {
        for (auto i : v)
            for (int j = i.l; j <= i.r; j++)
                a[j] = i.pos;
        bool f = true;
        for (int i = 1; i <= n; i++)
            if (a[i] != b[i])
            {
                f = false;
                break;
            }
        ok |= f;
        next_permutation(v.begin(), v.end(), cmp);
        for (int i = 1; i <= n; i++)
            a[i] = tmpa[i];
    }
    return ok;
}
void dfs(int x)
{
    if (x == n + 1)
    {
        if (check())
        {
            long long s = 0;
            for (int i = 1; i <= n; i++)
                s += b[i];
            ans += qpow(p, s);
            ans %= MOD;
        }
        return;
    }
    for (int i = 0; i <= n; i++)
    {
        b[x] = i;
        dfs(x + 1);
    }
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int tmp, t;
    cin >> tmp >> t;
    while (t--)
    {
        cin >> n >> p;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        ans = 0;
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
