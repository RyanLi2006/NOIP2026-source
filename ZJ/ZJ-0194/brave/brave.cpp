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
constexpr int logn = 21;
constexpr int maxn = 5e5+10;
int n,q;
int a[maxn],x[maxn];
int st[maxn][logn];
ll sum[maxn];
void input()
{
    n = read(),q = read();
    for(int i = 1;i<=n;++i)
    {
        a[i] = read();
        st[i][0] = a[i];
        sum[i] = sum[i-1]+a[i];
    }
    for(int i = 1;i<=n;++i)
    {
        x[i] = read();
    }
    for(int i = 1;i<logn;++i)
    {
        int len = (1<<i);
        for(int j = 1;j+len-1<=n;++j)
        {
            st[j][i] = max(st[j][i-1],st[j+(1<<i-1)][i-1]);
        }
    }
}
void solve()
{
    while(q--)
    {
        ll ans = readll(),nowpos = readll(),rest = readll();
        int dir = 1;
        int r = upper_bound(x+1,x+n+1,nowpos)-x;
        int l = r-1;
        while(rest)
        {
            if(ans<a[l]&&ans<a[r]) break;
            bool flag = 0;
            if(dir)
            {
                for(int i = 31;i>=1;--i)
                {
                    if(r>n) break;
                    int j = logn-1;
                    while(j>0&&(r+(1<<j)-1>n||ans<st[r][j]))
                    {
                        --j;
                    }
                    int nxt = r+(1<<j)-1;
                    int canreach = r-1;
                    int L = r,R = nxt;
                    while(L<=R)
                    {
                        int mid = ((R-L)>>1)+L;
                        if(x[mid]-nowpos<=rest)
                        {
                            canreach = mid;
                            L = mid+1;
                        }
                        else R = mid-1;
                    }
                    if(canreach == r-1)
                    {
                        flag = 1;
                        break;
                    }
                    rest -= x[canreach]-nowpos;
                    nowpos = x[canreach];
                    if(ans<a[canreach]) break;
                    //debug(canreach);
                    //debug(r);
                    ans += sum[canreach]-sum[r-1];
                    r = canreach+1;
                }
                dir = 0;
                if(r>n) break;
            }
            else
            {
                for(int i = 31;i>=1;--i)
                {
                    if(l<1) break;
                    int j = logn-1;
                    while(j>0&&(l-(1<<j)+1<1||ans<st[l-(1<<j)+1][j]))
                    {
                        --j;
                    }
                    int nxt = l-(1<<j)+1;
                    int canreach = l+1;
                    int L = nxt,R = l;
                    while(L<=R)
                    {
                        int mid = ((R-L)>>1)+L;
                        if(nowpos-x[mid]<=rest)
                        {
                            canreach = mid;
                            R = mid-1;
                        }
                        else L = mid+1;
                    }
                    if(canreach == l+1)
                    {
                        flag = 1;
                        break;
                    }
                    rest -= nowpos-x[canreach];
                    nowpos = x[canreach];
                    if(ans<a[canreach]) break;
                    //debug(l);
                    //debug(canreach);
                    ans += sum[l]-sum[canreach-1];
                    l = canreach-1;
                }
                dir = 1;
                if(l<1) break;
            }
            if(flag) break;
        }
        printf("%lld ",ans);
    }
    printf("\n");
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c = read(),t = read();
    while(t--)
    {
        input();
        solve();
    }
    return 0;
}