#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a[200005], b[200005], n, q;
vector <int> ed[200005];
bool vis[200005];
int x[200005];
int tot, ans;
set <int> st;
int msk;
inline void cnt(int cmx)
{
    if (tot == n)
    {
        ans = min(ans, cmx);
        return ;
    }
    for (int i = 1; i <= n; i++)
    {
        if (vis[i])
            continue;
        int x1 = 0, x2 = 0;
        for (int v : ed[i])
        {
            if (x[v] >= x1)
            {
                x2 = x1, x1 = x[v];
            }
            else if (x[v] >= x2)
                x2 = x[v];
        }
        int wl = min(a[i] + x1 + x2, b[i]);
        x[i] = wl;
        vis[i] = 1;
        tot++;
        cnt(max(cmx, wl));
        vis[i] = 0;
        x[i] = 0;
        tot--;
    }
}
inline void dfs(int u, int w, int r)
{
    if (w == 0 && r == 0)
    {
        if (st.count(msk))
            return ;
        st.insert(msk);
        cnt(0);
        return ;
    }
    if (w)
    {
        for (int v : ed[u])
        {
            int b = vis[v];
            vis[v] = 1;
            if (!b)
                tot++, msk += (1 << v);
            dfs(v, w - 1, r);
            vis[v] = b;
            if (!b)
                tot--, msk -= (1 << v);
        }
    }
    if (r)
    {
        for (int i = 1; i <= n; i++)
        {
            if (vis[i])
                dfs(i, w, r - 1);
        }
    }

}
signed main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    scanf("%lld %lld", &c, &t);
    while (t--)
    {
        scanf("%lld %lld", &n, &q);
        for (int i = 1; i <= n; i++)
        {
            scanf("%lld %lld", &a[i], &b[i]);
        }
        for (int i = 1; i < n; i++)
        {
            int u, v;
            scanf("%lld %lld", &u, &v);
            ed[u].emplace_back(v);
            ed[v].emplace_back(u);
        }
        while (q--)
        {
            tot = 0;
            msk = 0;
            ans = 0x3f3f3f3f3f3f3f3f;
            st.clear();
            int w, r;
            scanf("%lld %lld", &w, &r);
            for (int i = 1; i <= n; i++)
            {
                vis[i] = 1;
                tot++;
                msk += (1 << i);
                dfs(i, w, r);
                vis[i] = 0;
                tot--;
                msk -= (1 << i);
            }
            printf("%lld ", ans);
        }
        putchar('\n');
        for (int i = 1; i <= n; i++)
            ed[i].clear();
    }
    return 0;
}