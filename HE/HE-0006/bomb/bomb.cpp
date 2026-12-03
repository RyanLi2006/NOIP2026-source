#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <vector>
#include <queue>
using namespace std;

inline int read()
{
    int f = 1, x = 0;
    char ch = getchar();
    while (ch < '0' || '9' < ch)
    {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while ('0' <= ch && ch <= '9')
    {
        x = x * 10 + (ch - '0');
        ch = getchar();
    }
    return f * x;
}

const int NR = 2e5 + 10;
int n, Q;
long long a[NR], b[NR];

struct edge
{
    int nxt, to;
} e[NR * 2];

int head[NR], mtot;

void add(int x, int y)
{
    e[++mtot] = (edge){head[x], y};
    head[x] = mtot;
}

int deg[NR];
long long ans;

struct node
{
    int x;
    long long val;

    bool operator < (const node &B) const
    {
        return val > B.val;
    }
};

priority_queue<node> q;
vector<long long> buc[NR];

void dfs(int w, int r, vector<int> v, vector<int> vis, int curx)
{
    if (w == 0 && r == 0)
    {
        long long mx = 0;
        memset(deg, 0, sizeof(int) * (n + 5));
        for (int x = 1; x <= n; x ++)
        {
            //cout << vis[x] << " ";
            buc[x].clear();
            if (vis[x]) continue;
            for (int i = head[x]; i != -1; i = e[i].nxt)
            {
                int y = e[i].to;
                if (vis[y]) continue;
                deg[x] ++;
            }
            if (deg[x] == 1)
            {
                q.push((node){x, min(a[x], b[x])});
                vis[x] = 1;
            }
        }
        //cout << endl;
        while (!q.empty())
        {
            int x = q.top().x;
            long long val;
            if ((int)buc[x].size() >= 2) val = min(a[x] + buc[x][0] + buc[x][1], b[x]);
            else if ((int)buc[x].size() == 1) val = min(a[x] + buc[x][0], b[x]);
            else val = min(a[x], b[x]);
            mx = max(mx, val);
            q.pop();
            for (int i = head[x]; i != -1; i = e[i].nxt)
            {
                int y = e[i].to;
                if (vis[y]) continue;
                buc[y].push_back(val);
                deg[y] --;
                if (deg[y] <= 1)
                {
                    sort(buc[y].begin(), buc[y].end(), [](const long long &A, const long long &B)
                    {
                        return A > B;
                    });
                    long long nval;
                    if ((int)buc[y].size() >= 2) nval = min(a[y] + buc[y][0] + buc[y][1], b[y]);
                    else if ((int)buc[y].size() == 1) nval = min(a[y] + buc[y][0], b[y]);
                    else nval = min(a[y], b[y]);
                    q.push((node){y, nval});
                    vis[y] = 1;
                }
            }
        }
        ans = min(ans, mx);
        return;
    }
    if (w > 0)
    {
        for (int i = head[curx]; i != -1; i = e[i].nxt)
        {
            int y = e[i].to;
            if (!vis[y])
            {
                vector<int> nv = v;
                nv.push_back(y);
                vector<int> nvis = vis;
                nvis[y] = 1;
                dfs(w - 1, r, nv, nvis, y);
            }
            dfs(w - 1, r, v, vis, y);
        }
    }
    if (r > 0)
    {
        for (auto y : v)
        {
            dfs(w, r - 1, v, vis, y);
        }
    }
}

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int tcase = read(), T = read();
    while (T --)
    {
        n = read(), Q = read();
        for (int i = 1; i <= n; i ++)
        {
            a[i] = read(), b[i] = read();
        }
        memset(head, -1, sizeof(int) * (n + 5));
        mtot = 0;
        for (int i = 1; i < n; i ++)
        {
            int x = read(), y = read();
            add(x, y);
            add(y, x);
        }
        while (Q --)
        {
            int w = read(), r = read();
            ans = 1e18;
            for (int x = 1; x <= n; x ++)
            {
                vector<int> vis(n + 1, 0);
                vis[x] = 1;
                dfs(w, r, {x}, vis, x);
            }
            printf("%lld ", ans);
        }
        puts("");
    }
    return 0;
}