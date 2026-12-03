#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5000 + 5;
const int mod = 1e9 + 7;
int n,p;
int a[MAXN];
long long pw[MAXN*MAXN];
long long g[MAXN][2],f[MAXN];
long long sum[MAXN];
long long pws[MAXN];
inline bool check(int l,int r) 
{
    if (l-1<=a[l-1]&&a[l-1]<=r) return 0;
    if (l<=a[r+1]&&a[r+1]<=r+1) return 0;
    return 1;
}
long long h[MAXN];
void work()
{
    memset(g,0,sizeof(g)),memset(f,0,sizeof(f)),memset(h,0,sizeof(h));
    cin >> n >> p;
    for (int i=1;i<=n;i++) cin >> a[i];a[0] = a[n+1] = -1e9;
    pw[0] = 1;for (int i=1;i<MAXN*MAXN;i++) pw[i] = pw[i-1]*p%mod;
    sum[0] = 0;
    for (int i=1;i<=n;i++) sum[i] = (sum[i-1] + pw[i])%mod;
    pws[0] = 1;for (int i=1;i<MAXN;i++) pws[i] = pws[i-1]*sum[n]%mod;
    f[0] = 1;
    for (int i=1;i<=n;i++)
    {
        g[i][1] = (g[i][1] + f[i-1])%mod;
        for (int x=0;x+1<=i;x++)
        {
            int y = i - x - 1;
            for (int u=0;u<2;u++)
                for (int v=0;v<2;v++)
                {
                    long long cur = g[y][u]*f[x]%mod*pw[x*y]%mod;
                    if (u==1) cur = cur*(sum[n] - sum[x+y] + mod)%mod;
                    if (v==0) cur = cur*sum[y]%mod;
                    g[i][v] = (g[i][v] + cur)%mod;
                }
        }
        f[i] = pws[i];
        for (int x=0;x<i;x++)
        {
            int y = i-x;
            for (int u=0;u<2;u++)
            {
                long long cur = g[y][u]*f[x]%mod*pw[x*y]%mod;
                if (u==1) cur = cur*(sum[n] - sum[i] + mod)%mod;
                f[i] = (f[i] - cur + mod)%mod; 
            }
            // cerr << f[i] << endl; 
        }
        // cerr << endl;
        // cerr << f[i] << ' ';
    }
    // cerr << check(1,2) << endl;
    // cerr << check(4,3) << endl;
    h[0] = 1;
    for (int i=0;i<=n;i++)
        for (int x=0;i+x+1<=n;x++)
        {
            if (check(i+1,i+x))
            {
                // if (i==0&i+x+1==3) cerr <<  h[i]*f[x]%mod*pw[x*i]%mod*pw[a[x+i+1]]%mod << endl;
                h[i+x+1] = (h[i+x+1] + h[i]*f[x]%mod*pw[x*i]%mod*pw[a[x+i+1]])%mod;
            }
        }
    // cerr << h[3] << endl;
    long long ans = 0;
    for (int x=0;x<=n;x++)
    {
        int i = n-x;
        if (check(i+1,i+x))
            ans = (ans + h[i]*f[x]%mod*pw[x*i])%mod;
    }
    cout << ans << '\n';
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin >> c >> t;
    while (t--) work();
    return 0;
}