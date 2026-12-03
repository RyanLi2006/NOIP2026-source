#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#define ll long long
#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin),p1==p2)?EOF:*p1++)
using namespace std;
const int N = 5e5+5,inf = 1e9+5;
int a[N],x[N],n,q;
ll s[N];
struct tree
{
    #define ls x<<1
    #define rs x<<1|1
    #define lson x<<1,l,mid
    #define rson x<<1|1,mid+1,r
    ll t[N<<2];
    void build(int x,int l,int r,bool o)
    {
        if(l == r){t[x] = !o?a[l]-s[l-1]:a[l]+s[l];return ;}
        int mid = l+r>>1;
        build(lson,o);build(rson,o);
        t[x] = max(t[ls],t[rs]);
    }
    int query(int x,int l,int r,int i,ll v,int o)
    {
        if(t[x] <= v)return 0;
        if(l == r)return l;
        int mid = l+r>>1,s = 0;
        if(o)
        {
            if(i <= mid)s = query(lson,i,v,o);
            if(!s)s = query(rson,i,v,o);
        }
        else
        {
            if(mid < i)s = query(rson,i,v,o);
            if(!s)s = query(lson,i,v,o);
        }
        return s;
    }
}f,g;
ll solve(ll b,ll y,ll r)
{
    int R = lower_bound(x+1,x+n+1,y)-x,L = R-1,o = 1,al = -1,ar = -1;
    r += y-x[L];
    while(1)
        if(o == 1)
        {
            int i = R>n?0:f.query(1,1,n,R,b-s[R-1],1);
            if(!i)i = n+1;
            if(i == R){if(ar == R)return b;ar = R;}
            if(r <= x[i]-x[L]||i > n)
            {
                int now = upper_bound(x+1,x+n+1,x[L]+r)-x-1;
                now = max(min(now,i-1),R-1);
                return b+s[now]-s[R-1];
            }
            b += s[i-1]-s[R-1];
            r -= x[i]-x[L];R = i;o = -1;
        }
        else
        {
            int i = !L?0:g.query(1,1,n,L,b+s[L],0);
            if(i == L){if(al == L)return b;al = L;}
            if(r <= x[R]-x[i]||!i)
            {
                int now = lower_bound(x+1,x+n+1,x[R]-r)-x;
                now = min(max(now,i+1),L+1);
                return b+s[L]-s[now-1];
            }
            b += s[L]-s[i];
            r -= x[R]-x[i];L = i;o = 1;
        }
}
char buf[1<<21],*p1,*p2;
inline ll rd()
{
    char c;int f = 1;
    while(!isdigit(c = getchar()))if(c=='-')f = -1;
    ll x = c^48;
    while(isdigit(c = getchar()))x = x*10+(c^48);
    return x*f;
}
inline char gc()
{char c;while((c = getchar()) <= ' ');return c;}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int c = rd(),t = rd();t--;)
    {
        n = rd();q = rd();
        for(int i = 1;i <= n;i++)a[i] = rd(),s[i] = s[i-1]+a[i];
        for(int i = 1;i <= n;i++)x[i] = rd();
        x[0] = -inf;x[n+1] = inf;
        f.build(1,1,n,0);g.build(1,1,n,1);
        for(int i = 1;i <= q;i++)
        {
            int b = rd(),y = rd();ll r = rd();
            printf("%lld%c",solve(b,y,r)," \n"[i==q]);
        }
    }
    return 0;
}