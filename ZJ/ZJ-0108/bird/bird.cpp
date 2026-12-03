#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005;
#define endl '\n'
const int P = (int)1e9 + 7;

int qpow(int x, int y)
{
    int res = 1;
    while (y)
    {
        if (y & 1)
            res = 1ll * res * x % P;
        x = 1ll * x * x % P;
        y >>= 1;
    }
    return res;
}

int n, p, a[N], b[N];
int c[N], vis[N];
bool check()
{
    for (int i = 1; i <= n; i++)
    {
        vis[i] = a[i] != b[i];
    }
    for (int T = 1; T <= n; T++)
    {
        fill(c, c + n + 1, 0);
        for (int i = 1; i <= n; i++)
        {
            if (vis[i])
            {
                if (b[i] < i)
                {
                    c[b[i]]++;
                    c[i + 1]--;
                }
                else
                {
                    c[i]++;
                    c[b[i] + 1]--;
                }
            }
        }
        for (int i = 1; i <= n; i++)
            c[i] += c[i - 1];
        for (int i = 1; i <= n; i++)
        {
            vis[i] |= !!c[i];
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
            continue;
        if (i < b[i])
        {
            for (int j = 1; j <= n; j++)
            {
                if (!vis[j])
                    continue;
                if (b[j] < j)
                {
                    if (b[j] <= i && i <= j && j <= b[i])
                    {
                        return false;
                    }
                }
            }
        }
    }
    return true;
}

int res = 0;
void dfs(int x)
{
    if (x > n)
    {
        int sum = 0;
        for (int i = 1; i <= n; i++)
            sum += b[i];
        res += check() * qpow(p, sum);
        res %= P;
        // if (check())
        // {
        //     for (int i = 1; i <= n; i++)
        //         cerr << b[i] << ' ';
        //     cerr << endl;
        // }
        return;
    }
    b[x] = a[x];
    dfs(x + 1);
    for (int i = 1; i <= n; i++)
    {
        if (a[x] == i)
            continue;
        b[x] = i;
        dfs(x + 1);
    }
}

void Main()
{
    cin >> n >> p;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    res = 0;
    dfs(1);
    cout << res << endl;
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int TaskID = 0, TaskCnt = 1;
    cin >> TaskID >> TaskCnt;
    while (TaskCnt--)
        Main();

    return 0;
}