#include <bits/stdc++.h>
using namespace std;

int a[7], b[7]; //a6a5a4a3a2a1
const int MODP = 1e9 + 7, MAXK1 = 5e5 + 1;
bool vis[MAXK1];
inline int zip()
{
    int ret = 0;
    for (int i = 6; i >= 1; i--)
    {
        ret = ret * 7 + a[i];
    }
    return ret;
}
inline void unzip(int k)
{
    for (int i = 1; i <= 6; i++)
    {
        a[i] = k % 7;
        k /= 7;
    }
}

inline int power(long long a, int b)
{
    long long ans = 1;
    while (b)
    {
        if (b & 1)
            ans = ans * a % MODP;
        a = a * a % MODP;
        b >>= 1;
    }
    return (int)ans;
}

void solve1()
{
    int n, p;
    scanf("%d %d", &n, &p);
    for (int i = 1; i <= n; i++)
        scanf("%d", a + i);
    queue<int> que;
    memset(vis, 0x00, sizeof(vis));
    auto k = zip();
    que.push(k);
    vis[k] = true;
    long long ans = 0;
    while (que.size())
    {
        int u = que.front();
        que.pop();
        unzip(u);
        // fprintf(stderr, "%d\n", u);
        int sum = 0;
        for (int i = 1; i <= n; i++)
            sum += a[i];
        ans = (ans + power(p, sum)) % MODP;
        memcpy(b, a, sizeof(a));
        for (int k = 1; k <= n; k++)
        {
            for (int l = 1; l <= k; l++)
            {
                for (int r = k; r <= n; r++)
                {
                    memcpy(a, b, sizeof(b));
                    for (int i = l; i <= r; i++)
                        a[i] = k;
                    int tmp = zip();
                    if (!vis[tmp])
                        vis[tmp] = true, que.push(tmp);
                }
            }
        }
    }
    printf("%lld\n", ans);
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, T;
    scanf("%d %d", &c, &T);
    if (c <= 2)
    {
        while (T--)
            solve1();
    }
    return 0;
}