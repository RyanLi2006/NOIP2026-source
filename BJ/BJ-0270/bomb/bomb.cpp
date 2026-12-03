#include <iostream>
#include <vector>
#include <cstring>
using namespace std;

int n, q;
int a[200001], b[200001];
vector<int> g[200001];
int max1[200001], max2[200001];
int w, r;
int ans;
int temp;
int in[200001];
bool cut[200001];
int inn[200001];
void put(int x)
{
    // 引爆
    temp = max(temp, a[x] + max1[x] + max2[x]);
    int tmp = a[x] + max1[x] + max2[x];
    for (auto y: g[x])
    {
        if (tmp > max1[y])
        {
            max2[y] = max1[y];
            max1[y] = tmp;
        }
        else if (tmp > max2[y])
        {
            max2[y] = tmp;
        }
        if (inn[y] == 1)
            put(y);
    }
}
int check()
{
    for (int i = 1; i <= n; i++)
        inn[i] = in[i];
    for (int i = 1; i <= n; i++)
    {
        if (cut[i])
        {
            for (auto j: g[i])
            {
                inn[j]--;
            }
        }
    }
    int minn = 1e9;
    for (int i = 1; i <= n; i++)
    {
        if (inn[i] == 1)
        {
            memset(max1, 0, sizeof(max1));
            memset(max2, 0, sizeof(max2));
            temp = 0;
            put(i);
            minn = min(minn, temp);
        }
    }
    return minn;
}
void dfs(int x, int w)
{
    if (w == 0)
    {
        ans = min(ans, check());
        return;
    }
    for (auto y: g[x])
    {
        bool flag = false;
        if (!cut[y])
            cut[y] = true, flag = true;
        dfs(y, w-1);
        if (flag)
            cut[y] = false;
    }
}

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int _c, _t;
    cin >> _c >> _t;
    while (_t--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i] >> b[i];
        for (int i = 1; i < n; i++)
        {
            int u, v;
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
            in[u]++;
            in[v]++;
        }
        for (int i = 1; i <= q; i++)
        {
            cin >> w >> r;
            ans = 1e9;
            for (int i = 1; i <= n; i++)
            {
                dfs(i, w);
            }
            cout << ans << endl;
            memset(cut, 0, sizeof(cut));
        }
    }
    return 0;
}