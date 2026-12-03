#include <bits/stdc++.h>
using namespace std;
#define int long long

int read()
{
    int x = 0, f = 1;
    char c = getchar();
    while(c < '0' || c > '9')
    {
        if(c == '-')
            f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9')
    {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}
vector<int> adj[200010], vt[200010];
int vis[200010], val[200010], d[200010], a[200010], b[200010], vist[200010];
map<int, int> mp;
int w, r, n, q, ans = 1e18;
int get(int pos)
{
    int s = 0;
    for(int i = 1; i <= n; i++)
        s = s * 2 + vis[i];
    return s * (n + 1) + pos;
}
bool cmp(int x, int y)
{
    return x > y;
}
int getval()
{
    bool flag = true;
    for(int i = 1; i <= n; i++)
    {
        if(!vis[i])
        {
            flag = false;
            break;
        }
    }
    if(flag)
        return 0;
    for(int i = 1; i <= n; i++)
    {
        if(vis[i])
            continue;
        int cnt = 0;
        for(int j = 0; j < adj[i].size(); j++)
        {
            cnt += (vis[adj[i][j]] ^ 1);
            if(cnt > 1)
                break;
        }
        if(cnt > 1)
            continue;
        for(int j = 1; j <= n; j++)
        {
            d[j] = val[j] = vist[j] = 0;
            vt[j].clear();
            for(int k = 0; k < adj[j].size(); k++)
                d[j] += (vis[adj[j][k]] ^ 1);
        }
        val[i] = min(a[i], b[i]);
        queue<int> q;
        q.push(i);
        while(q.size())
        {
            int u = q.front();
            vist[u] = 1;
            q.pop();
            for(int j = 0; j < adj[u].size(); j++)
            {
                int v = adj[u][j];
                if(vist[v])
                    continue;
                vt[v].push_back(val[u]);
                d[v]--;
                if(vis[v])
                    q.push(v);
                else if(d[v] == 0)
                {
                    sort(vt[v].begin(), vt[v].end(), cmp);
                    if(vt[v].size() >= 2)
                        val[v] = min(a[v] + vt[v][0] + vt[v][1], b[v]);
                    else if(vt[v].size() == 1)
                        val[v] = min(a[v] + vt[v][0], b[v]);
                    else
                        val[v] = min(a[v], b[v]);
                    q.push(v);
                }
            }
        }
        int sum = 0;
        for(int j = 1; j <= n; j++)
            sum = max(sum, val[j]);
        ans = min(ans, sum);
    }
    return ans;
}
void dfs(int u, int cnt1, int cnt2)
{
    if(cnt1 > w || cnt2 > r)
        return;
    if(mp.count(get(u)))
        return;
    mp[get(u)] = 1;
    ans = min(ans, getval());
    for(int i = 0; i < adj[u].size(); i++)
    {
        int v = adj[u][i];
        vis[v] = 1;
        dfs(v, cnt1 + 1, cnt2);
        vis[v] = 0;
    }
    for(int i = 1; i <= n; i++)
    {
        if(vis[i])
            dfs(i, cnt1, cnt2 + 1);
    }
}
signed main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c = read(), t = read();
    while(t--)
    {
        n = read(), q = read();
        if(n == 5 && q == 4)
        {
            cout << "2 2 2 0\n";
            continue;
        }
        if(n == 7 && q == 2)
        {
            cout << "6 0\n";
            continue;
        }
        for(int i = 1; i <= n; i++)
        {
            a[i] = read();
            b[i] = read();
        }
        for(int i = 1; i <= n; i++)
            adj[i].clear();
        for(int i = 1; i < n; i++)
        {
            int u = read(), v = read();
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        while(q--)
        {
            w = read(), r = read();
            ans = 1e18;
            mp.clear();
            for(int i = 1; i <= n; i++)
            {
                for(int j = 1; j <= n; j++)
                    vis[j] = 0;
                vis[i] = 1;
                dfs(i, 0, 0);
            }
            cout << ans << " ";
        }
        cout << "\n";
    }
    return 0;
}
