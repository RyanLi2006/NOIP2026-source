#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
const int Mod = 1e9 + 7;
int a[N], b[N];
int n, p, s;
int c, T;

int qpow(int x, int y)
{
    int ans = 1;
    while(y)
    {
        if(y & 1) ans = ans * x % Mod;
        x = x * x % Mod;
        y >>= 1;
    }
    return ans;
}

void dfs(int x, int dep, int sum)
{
    if(dep == n + 1)
    {
        s = (s + qpow(p, sum)) % Mod;
        return ;
    }
    if(x <= dep) dfs(max(x, a[dep]), dep + 1, sum + a[dep]);
    for(int i = x; i <= n; i++)
    {
        if(i == a[dep]) continue;
        dfs(max(i, x), dep + 1, sum + i);
    }
}

void dfs2(int x, int dep, int sum)
{
    if(dep == n + 1)
    {
        s = (s + qpow(p, sum)) % Mod;
        return ;
    }
    for(int i = x; i <= n; i++) dfs2(i, dep + 1, sum + i);
}

void dfs3(int x, int dep, int sum)
{
    if(dep == n + 1)
    {
        s = (s + qpow(p, sum)) % Mod;
        return ;
    }
    dfs3(a[dep], dep + 1, sum + a[dep]);
    for(int i = x; i <= n; i++)
    {
        if(i == a[dep]) continue;
        dfs3(i, dep + 1, sum + i);
    }
}

void solve2()
{
    s = 0;
    dfs2(1, 1, 0);
}

void solve3()
{
    s = 0;
    dfs3(0, 1, 0);
}

void solve1()
{
    cin >> n >> p;
    for(int i = 1; i <= n; i++) cin >> a[i];
    if(n == 1) 
    {
        if(a[1] == 0) cout << 1 + p << '\n';
        else cout << p << '\n';
    }
    else if(n == 2)
    {
        int sum = 0;
        if(a[1] == 0) sum += p;
        if(a[2] == 0) sum += p;
        if(a[1] == 0 && a[2] == 0) sum += 1;
        sum += qpow(p, 2) + qpow(p, 3) + qpow(p, 4);
        cout << sum << '\n';
    }
    else
    {
        int s1 = Mod;
        if(c == 3)
        {
            solve2();
            s1 = s;
        }
        if(c == 4 || c == 5)
        {
            solve3();
            s1 = s;
        }
        s = 0;
        dfs(1, 1, 0);
        int ans = min(s1, s);
        cout << ans % Mod << '\n';
    }
}

signed main()
{
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> T;
    while(T--) solve1();
    return 0;
}