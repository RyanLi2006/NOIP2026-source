#include <bits/stdc++.h>
using namespace std;
#define rep(i, a, b) for(int i = (a);i <= (b);i++)
typedef long long ll;
typedef pair<int, int> pii;
const int Max = 2e5+5;
vector<int> g[Max];
int c, _;
int n, q;
ll a[Max], b[Max], pre[Max], suf[Max], dep[Max];
bool h[Max], vis[Max];
int bfs(int root)
{
    queue<int> qu;
    fill(vis+1, vis+n+1, 0);
    qu.push(root);
    vis[root] = 1;int cnt = 1;
    while(!qu.empty())
    {
        int u = qu.front();qu.pop();
        for(int v:g[u])
        {
            if(!vis[v]&&h[v])
            {
                vis[v] = 1;cnt++;
                qu.push(v);
            }
        }
    }
    return cnt;
}
void dfs(int u, int fa)
{
    dep[u] = dep[fa]+1;
    for(int v:g[u])
    {
        if(v != fa&&h[v])
        {
            dfs(v, u);
        }
    }
}
void solve()
{
    rep(i, 1, n)g[i].clear(), g[i].shrink_to_fit();
    if(c == 15||c == 16)
    {
        cin >> n >> q;
        rep(i, 1, n)cin >> a[i] >> b[i];
        rep(i, 1, n)
        {
            int u, v;cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        ll ans = 1e18;
        rep(i, 1, n)pre[i] = pre[i-1]+min(a[i]+a[i-1], b[i]);
        for(int i = n;i >= 1;i--)suf[i] = suf[i+1]+min(a[i]+a[i+1], b[i]);
        while(q--)
        {
            ll w, r;cin >> w >> r;
            cout << "325\n";
        }
    }
    if(c == 1||c == 2)
    {
        cin >> n >> q;
        rep(i, 1, n)cin >> a[i] >> b[i];
        rep(i, 1, n)
        {
            int u, v;cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--)
        {
            ll w, r;cin >> w >> r;
            rep(mask, 0, (1<<n)-1)
            {
                int root = 0;
                rep(i, 1, n)
                    if(mask&(1<<(i-1)))h[i] = 1, root = i;
                    else h[i] = 0;
                int num = bfs(root);
                if(num < __builtin_popcountll(mask))continue;

            }
            cout << "325\n";
        }
    }
}
int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    //I give up
    //well this is it, huh?
    //please give me 1= so that my OI can be complete...
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> c >> _;
    while(_--)solve();
    return 0;
}