#include<bits/stdc++.h>
using namespace std;
using ull = unsigned long long;
using ll = long long;
#define gc getchar_unlocked
#define debug(num) printf("%s:%lld\n",#num,num);
namespace IO
{
    inline int read()
    {
        int x = 0,f = 1;
        char ch = gc();
        while(!isdigit(ch))
        {
            if(ch == '-') f = 0;
            ch = gc();
        }
        while(isdigit(ch))
        {
            x = (x<<3)+(x<<1)+(ch^'0');
            ch = gc();
        }
        return f?x:-x;
    }
    inline ll readll()
    {
        ll x = 0,f = 1;
        char ch = gc();
        while(!isdigit(ch))
        {
            if(ch == '-') f = 0;
            ch = gc();
        }
        while(isdigit(ch))
        {
            x = (x<<3)+(x<<1)+(ch^'0');
            ch = gc();
        }
        return f?x:-x;
    }
}using namespace IO;
constexpr int maxn = 5e3+10;
constexpr int mod = 1e9+7;
int n,p;
ll ans;
ll qp(ll b,ll p)
{
    if(b == 1) return 1;
    ll res = 1;
    while(p)
    {
        if(p&1)
        {
            res*=b;
            res%=mod;
        }
        b*=b;
        b%=mod;
        p>>=1;
    }
    return res;
}
int w[maxn],pw[maxn];
int base;
mt19937 rd(random_device{}());
unordered_map<ull,int> vis;
void dfs(int pos,vector<int> &old)
{
    if(pos>n) return;
    vector<int> cur;
    cur = old;
    dfs(pos+1,cur);
    ll sum = 0;
    ull wei = 0;
    for(int i = 1;i<=n;++i)
    {
        sum += cur[i];
        wei *= base;
        wei += w[cur[i]];
    }
    if(!vis[wei])
    {
        vis[wei] = 1;
        ans+=qp(p,sum);
        ans %= mod;
    }
    for(int i = pos;i>=1;--i)
    {
        sum -= cur[i];
        sum += pos;
        wei -= w[cur[i]]*pw[n-i];
        wei += w[pos]*pw[n-i];
        cur[i] = pos;
        for(int j = pos;j<=n;++j)
        {
            sum -= cur[j];
            sum += pos;
            wei -= w[cur[j]]*pw[n-j];
            wei += w[pos]*pw[n-j];
            cur[j] = pos;
            if(!vis[wei])
            {
                vis[wei] = 1;
                ans+=qp(p,sum);
                ans %= mod;
            }
            dfs(pos+1,cur);
        }
        for(int j = pos+1;j<=n;++j)
        {
            sum -= cur[j];
            sum += old[j];
            wei -= w[cur[j]]*pw[n-j];
            wei += w[old[j]]*pw[n-j];
            cur[j] = old[j];
        }
    }
}
void solve()
{
    vis.clear();
    n = read(),p = read();
    vector<int>a;
    a.emplace_back(0);
    for(int i = 1;i<=n;++i)
    {
        int t = read();
        a.emplace_back(t);
    }
    ans = 0;
    dfs(1,a);
    printf("%lld\n",ans);
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c = read(),t = read();
    base = rd();
    pw[0] = 1;
    for(int i = 1;i<=25;++i)
    {
        w[i] = rd();
        pw[i] = pw[i-1]*base;
    }
    while(t--)
    {
        solve();
    }
    return 0;
}