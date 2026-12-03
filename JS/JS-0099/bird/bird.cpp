#include <bits/stdc++.h>
#define cyn cin
using namespace std;

const int mod = 1000000007;
int n;
long long p[40];
long long ans;

class ITR
{
public:
    int a[7];
    friend bool operator < (ITR x, ITR y)
    {
        for (int i = 1; i <= n; i++)
            if (x.a[i] != y.a[i])
                return x.a[i] < y.a[i];
        return 0;
    }
};

map <ITR, bool> mp;

void dfs(ITR cu)
{
    mp[cu] = 1;
    int s = 0;
    for (int i = 1; i <= n; i++)
        s += cu.a[i];
    ans += p[s];
    ans %= mod;
    for (int i = 1; i <= n; i++)
        for (int j = i; j <= n; j++)
            for (int k = i; k <= j; k++)
            {
                ITR r = cu;
                for (int l = i; l <= j; l++)
                    r.a[l] = k;
                if (! mp[r])
                    dfs(r);
            }
}

void slv()
{
    cyn >> n >> p[1];
    mp.clear();
    p[0] = 1;
    ITR cu;
    for (int i = 1; i <= n; i++)
        cyn >> cu.a[i];
    for (int i = 2; i <= n * n; i++)
        p[i] = p[i - 1] * p[1] % mod;
    ans = 0;
    dfs(cu);
    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(0);
    cyn.tie(0);
    cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cyn >> c >> t;
    while (t--)
        slv();
    return 0;
}