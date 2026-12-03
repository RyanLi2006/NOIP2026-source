#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;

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
int qpow(int x, int y)
{
    int mul = 1;
    while(y)
    {
        if(y & 1)
            mul = mul * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return mul;
}
map<int, int> mp;
int a[5010], ans = 0, n, p;
int get()
{
    int s = 0;
    for(int i = 1; i <= n; i++)
        s = (s * (n + 1) + a[i]);
    return s;
}
void dfs()
{
    if(mp.count(get()))
        return;
    int sum = 0;
    for(int i = 1; i <= n; i++)
        sum += a[i];
    ans = (ans + qpow(p, sum)) % mod;
    mp[get()] = 1;
    int b[10];
    for(int i = 1; i <= n; i++)
        b[i] = a[i];
    for(int i = 1; i <= n; i++)
    {
        for(int l = 1; l <= i; l++)
        {
            for(int r = i; r <= n; r++)
            {
                for(int j = l; j <= r; j++)
                    a[j] = i;
                dfs();
                for(int j = l; j <= r; j++)
                    a[j] = b[j];
            }
        }
    }
}
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c = read(), t = read();
    while(t--)
    {
        n = read(), p = read();
        for(int i = 1; i <= n; i++)
            a[i] = read();
        mp.clear();
        ans = 0;
        dfs();
        cout << ans << "\n";
    }
    return 0;
}
