#include<bits/stdc++.h>
#define int long long
using ll = long long;
using namespace std;
const int N = 5e3 + 24, mod = 1e9 + 7;
int n, p;
int a[N];
//int f[N][N];
int ksm(int a, int b)
{
    int res = 1;
    while(b)
    {
        if(b & 1) res = res * a % mod;
        b >>= 1;
        a = a * a % mod;
    }
    return res;
}
int ans = 0;
int li[N];
int dfs(int pos, int sum)
{
    if(pos == n + 1)
    {
        //cout << sum << " ";
        return ksm(p, sum);
    }
    int res = 0;
    int lim = li[pos] + 1;
    for(int i = lim; i <= n; i++)
    {
        int ns = (sum + i) % (mod - 1);
        if(i > pos) li[i] = pos;
        res = (res + dfs(pos + 1, ns)) % mod;
    }
    return res;
}
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int C, T;
    cin >> C >> T;
    while(T--)
    {
        cin >> n >> p;
        for(int i = 1; i <= n; i++)
        {
            li[i] = 0;
            cin >> a[i];
        }
        cout << dfs(1, 0) << "\n";
        //for(int i = 1; i <= n; i++)
    }
    return 0;
}
