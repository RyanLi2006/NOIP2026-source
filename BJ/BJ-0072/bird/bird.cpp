#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9 + 7;
ll c, t, n, p, a[10];
set<vector<ll> > st;
ll l[10], r[10], k[10], u[10];
void add()
{
    vector<ll> b; b.push_back(0);
        for (int i = 1; i <= n; i++)
            b.push_back(a[i]);
        for (int i = 1; i <= n; i++)
            for (int j = l[k[i]]; j <= r[k[i]]; j++)
                b[j] = k[i];
        st.insert(b);
}
void dfs2(ll pos)
{
    if (pos == n + 1)
    {
        add();
        return ;
    }
    for (int i = 1; i <= n; i++)
        if (!u[i])
    {
        u[i] = 1; k[pos] = i;
        dfs2(pos + 1);
        u[i] = 0;
    }
}
void dfs(ll pos)
{
    if (pos == n + 1)
    {
        dfs2(1);
        return ;
    }
    ll i = pos;
    l[i] = 0, r[i] = -1;
    dfs(pos + 1);
    for (l[i] = 1; l[i] <= i; l[i]++)
        for (r[i] = i; r[i] <= n; r[i]++)
            dfs(pos + 1);
}
ll fpow(ll b, ll n)
{
    ll res = 1;
    while (n)
    {
        if (n & 1) res = res * b % mod;
        b =b * b%mod;
        n >>=1;
    }
    return res;
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    while (t--)
    {
        scanf("%lld%lld", &n, &p);
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld", &a[i]);
        }
        st.clear();
        dfs(1);
        ll ans = 0;
        for (vector<ll> b : st)
        {
            //for (int i : b) printf("%d " , i); printf("\n");
            ll S = 0;
            for (ll i : b) S += i;
            ans = ans + fpow(p, S);
            ans %= mod;
        }
        printf("%lld\n", ans);
    }
    return 0;
}
