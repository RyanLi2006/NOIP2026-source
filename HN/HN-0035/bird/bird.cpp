#include <iostream>
#include <unordered_map>
#include <vector>
#define int long long
using namespace std;
int c,t,sum = 114,sum2 = 1919,n,p,a[500005],f[2500005];
const int mod = 1e9 + 7;
unordered_map<int,int>mp;
vector<int>ve;
int Dk(vector<int>z)
{
    int sl = 0;
    for(int i = 0;i < z.size();i ++)sl = sl * 13 + z[i];
    return sl;
}
int Gt(vector<int>z)
{
    int sl = 0;
    for(int i = 0;i < z.size();i ++)sl += z[i];
    return sl;
}
int fpow(int x,int y)
{
    int z = 1;
    while(y)
    {
        if(y & 1)z = z * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return z;
}
void dfs(vector<int>b)
{
    if(mp[Dk(b)])return ;
    mp[Dk(b)] = 1;/*
    for(int i = 0;i < b.size();i ++)
    {
        cout << b[i] << " ";
    }
    cout << '\n';*/
    f[Gt(b)] ++;
    vector<int>c = b;
    for(int i = 0;i < b.size();i ++)
    {
        for(int j = 0;j < b.size();j ++)
        {
            for(int k = i + 1;k <= j + 1;k ++)
            {
                for(int l = i;l <= j;l ++)
                {
                    b[l] = k;
                }
                dfs(b);
                b = c;
            }
        }
    }
}
void solve()
{
    mp.clear(),ve.clear();
    cin >> n >> p;
    for(int i = 1;i <= n;i ++)cin >> a[i],ve.push_back(a[i]);
    for(int i = 0;i <= n * n;i ++)f[i] = 0;
    dfs(ve);
    int ans = 0;
    for(int i = 0,dla = 1;i <= n * n;i ++)
    {
        ans = (ans + dla * f[i]) % mod;
        dla = dla * p % mod;
    }
    cout << ans << '\n';
}
signed main()
{
    /*
    for(int i = 1;i <= 1000000000;i ++)
    {
        sum = (sum2 - 1) / 2 + sum / 2;
        sum2 = (sum - 1) / 2 + sum2 / 2;
        if((i & ((1 << 26) - 1)) == (1 << 26) - 1)cout << "ok\n";
    }*/
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while(t --)solve();
}
