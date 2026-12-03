#include <bits/stdc++.h>
using namespace std;

const int N = 20, M = (1 << 16) + 5, mod = 1e9 + 7;
int f [M], x [N], n, p, ans;
map <vector <int>, bool> mp;

int power (int a, int b)
{
    if (b == 0)
    {
        return 1;
    }
    int tmp = power (a, b >> 1);
    if (b & 1)
    {
        return 1ll * tmp * tmp % mod * a % mod;
    }
    return 1ll * tmp * tmp % mod;
}

void solve (vector <int> a)
{
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += a [i];
    }
    ans = (ans + power (p, sum)) % mod;
}

void dfs (vector <int> a)
{
    if (mp [a])
    {
        return ;
    }
    mp [a] = 1;
    solve (a);
    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j <= n; j++)
        {
            for (int x = i; x <= j; x++)
            {
                vector <int> tmp = a;
                for (int k = i; k <= j; k++)
                {
                    tmp [k] = x;
                }
                dfs (tmp);
            }
        }
    }
}

int main ()
{
    freopen ("bird.in", "r", stdin);
    freopen ("brid.out", "w", stdout);
    int c, t;
    scanf ("%d%d", &c, &t);
    while (t--)
    {
        mp.clear ();
        ans = 0;
        scanf ("%d%d", &n, &p);
        vector <int> t(n + 1);
        for (int i = 1; i <= n; i++)
        {
            scanf ("%d", x + i);
            t [i] = x [i];
        }
        dfs (t);
        printf ("%d\n", ans);
    }
    return 0;
}