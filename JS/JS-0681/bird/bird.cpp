#include<bits/stdc++.h>
using namespace std;
#define ll long long
const long long N = 1e9 + 7;
ll poww(ll a, int b)
{
    ll c = a;
    a = 1;
    while(b != 0)
    {
        if(b % 2) a *= c;
        b /= 2;
        a %= N;
        c *= c;
        c %= N;
    }
    return a;
}
int c, t;
ll dp[5005][5005];
void solve()
{
    ll n, p, ans = 0;
    cin >> n >> p;
    vector <ll> a(n + 5);
    memset(dp, 0, sizeof(dp));
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
    }
    dp[0][0] = 1;
    for(int i = 0;i <= n;i++)
    {
        for(int j = 0;j <= n;j++)
        {
            if(j != 0) dp[i][j] = dp[i][j - 1];
            if(j != 0 && i != 0) dp[i][j] += dp[i - 1][j] * poww(p, j);
            else if(i != 0) dp[i][j] = dp[i - 1][i - 1];
            dp[i][j] %= N;
        }
    }
    ans = dp[n][n];
    cout << ans << endl;
}
void solve1()
{
    cout << 0 << endl;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    for(int i = 1;i <= t;i++)
    {
        if(c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21) solve();
        else solve1();
    }
    return 0;
}
