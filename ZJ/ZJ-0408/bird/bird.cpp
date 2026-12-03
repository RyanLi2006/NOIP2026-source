#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=20;
const int MOD=1e9+7;
const int P=131;
int n,p;
int ans = 0;
set<ull> ST;
int a[N],b[N];
int fastmi(int b)
{
    int a = p;
    int res = 1;
    for (;b;b>>=1,a=a*a%MOD)
        if (b & 1)
            res = res * a % MOD;
    return res;
}
ull hashhash()
{
    ull res = 0;
    for (int i=1;i<=n;i++)
        res = res * P + b[i];
    return res;
}
void dfs()
{
    if (ST.find(hashhash()) != ST.end())
        return;
    ST.insert(hashhash());
    int sum = 0;
    for (int i=1;i<=n;i++)
        sum += b[i];
    ans = (ans + fastmi(sum)) % MOD;
    for (int x=1;x<=n;x++)
    for (int l=1;l<=x;l++)
    for (int r=x;r<=n;r++)
    {
        int q[N];
        for (int i=1;i<=n;i++)
            q[i] = b[i];
        for (int i=l;i<=r;i++)
            b[i] = x;
        dfs();
        for (int i=1;i<=n;i++)
            b[i] = q[i];
    }
}
void solve()
{
    ans = 0;
    ST.clear();
    cin >> n >> p;
    for (int i=1;i<=n;i++)
        cin >> a[i];
    for (int i=1;i<=n;i++)
        b[i] = a[i];
    dfs();
    cout << ans << endl;
    return;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin >> c >> T;
    while (T--)
        solve();
    return 0;
}