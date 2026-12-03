#include<bits/stdc++.h>
using namespace std;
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
constexpr int maxn = 2e5+10;
constexpr int maxq = 1e6+10;
int n,q;
int a[maxn],b[maxn];
vector<int> gra[maxn];
void solve()
{
    n = read(),q = read();
    for(int i = 1;i<=n;++i)
    {
        a[i] = read(),b[i] = read();
    }
    for(int i = 1;i<n;++i)
    {
        int u = read(),v = read();
        gra[u].emplace_back(v);
        gra[v].emplace_back(u);
    }
    for(int i = 1;i<=q;++i)
    {
        int w = read(),r = read();
    }
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c = read(),t = read();
    while(t--)
    {
        solve();
    }
    return 0;
}