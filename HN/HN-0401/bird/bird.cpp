#include <bits/stdc++.h>
#define int long long
#define Mod 1000000007
using namespace std;
int c,t,n,p;
int ans;
int qpow(int a,int b)
{
    int res = 1;
    while(b)
    {
        if(b&1)res = res*a%Mod;
        a = a*a%Mod;
        b >>= 1;
    }
    return res;
}
map<int,bool> mp;
void dfs(vector<int> &a)
{
    uint64_t hs = 0;
    for(int i = 1;i <= n;i++)
    {
        hs = hs*13331+a[i];
    }
    if(mp.count(hs))return;
    mp[hs] = true;
    int sum = 0;
    for(int i = 1;i <= n;i++)
    {
        sum += a[i];
    }
    ans += qpow(p,sum);
    for(int l = 1;l <= n;l++)
    {
        for(int r = l;r <= n;r++)
        {
            vector<int> b = a;
            for(int pos = l;pos <= r;pos++)
            {
                for(int i = l;i <= r;i++)
                {
                    b[i] = pos;
                }
                dfs(b);
            }
        }
    }
    return;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> p;
        mp.clear();
        vector<int> a;
        a.resize(n+5);
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        ans = 0;
        dfs(a);
        cout << ans << "\n";
    }
    return 0;
}
/*
*/