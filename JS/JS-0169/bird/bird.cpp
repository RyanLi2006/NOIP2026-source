#include<bits/stdc++.h>
using namespace std;

const int Maxn = 1e5 + 5;
const int mod = 1e9 + 7;

int n, p, lim, cnt;
int a[Maxn], c[Maxn];
string s[Maxn];

void dfs(int dep, int pos, int len)
{
    for (int i = 0; i <= len; ++i)
    {
        if(pos + i <= n) c[pos + i] = pos;
        if(pos - i >= 1) c[pos - i] = pos;
    }
    if(dep >= lim)
    {
        cnt++;
        for (int i = 1; i <= n; ++i)
        {
            s[cnt] += char(c[i] + '0');
            c[i] = a[i];
        }
        return;
    }
    for (int i = 1; i <= n; ++i)
        for (int j = 0; j <= n - 1; ++j)
            dfs(dep + 1, i, j);
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int u, t;
    cin >> u >> t;
    while(t--)
    {
        cin >> n >> p;
        cnt = 0;
        for (int i = 1; i <= n; ++i)
            cin >> a[i];
        for (int i = 1; i <= n; ++i)
            c[i] = 1;
        for (lim = 0; lim <= n; ++lim)
            dfs(0, 0, -1);
        cnt++;
        for (int i = 1; i <= n; ++i)
            s[cnt] += char(a[i] + '0');
        sort(s + 1, s + 1 + cnt);
        long long ans = 0;
        for (int i = 1; i <= cnt; ++i)
        {
            if(s[i] == s[i - 1]) continue;
            //cout << s[i] <<endl;
            int sum = 0;
            for (int j = 0; j < n; ++j)
                sum += int(s[i][j] - '0');
            long long k = 1;
            for (int j = 1; j <= sum; ++j)
                k = k * p % mod;
            ans = (ans + k) % mod;
        }
        printf("%lld\n", ans);
        for (int i = 1; i <= cnt; ++i)
            s[i] = "";
    }
    return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
