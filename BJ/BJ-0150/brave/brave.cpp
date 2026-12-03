#include<bits/stdc++.h>
#define ll long long
#define ls(u) (u<<1)
#define rs(u) u<<1|1
using namespace std;
ll c,T,n,q,a[500005],x[500005],b,y,ti,L,R,pre[500005],lst[500005],l,r,mid,ret,st;
const ll inf = 0x3f3f3f3f3f3f3f3f;
struct _
{
    ll l,r,vp,vl;
}t[2000006];
void build(ll l,ll r,ll u)
{
    t[u].l = l,t[u].r = r;
    if(l == r)
    {
        t[u].vp = a[l]-pre[l-1];
        t[u].vl = a[l]-lst[l+1];
        return;
    }
    ll mid = l+r>>1;
    build(l,mid,ls(u));
    build(mid+1,r,rs(u));
    t[u].vp = max(t[ls(u)].vp,t[rs(u)].vp);
    t[u].vl = max(t[ls(u)].vl,t[rs(u)].vl);
}
ll queryp(ll l,ll r,ll u)
{
    // cerr<<l<<' '<<r<<' '<<u<<'\n';
    if(l<=t[u].l&&t[u].r<=r)
    {
        return t[u].vp;
    }
    ll mid = t[u].l+t[u].r>>1,v = -inf;
    if(l<=mid)v = max(v,queryp(l,r,ls(u)));
    if(mid<r)v = max(v,queryp(l,r,rs(u)));
    return v;
}
ll queryl(ll l,ll r,ll u)
{
    if(l<=t[u].l&&t[u].r<=r)
    {
        return t[u].vl;
    }
    ll mid = t[u].l+t[u].r>>1,v = -inf;
    if(l<=mid)v = max(v,queryl(l,r,ls(u)));
    if(mid<r)v = max(v,queryl(l,r,rs(u)));
    return v;
}
void solve(ll b,ll y,ll t,ll dir)
{
    if(t<=0)return;
    // cerr<<b<<' '<<y<<' '<<t<<' '<<dir<<'\n';
    if(dir>0)
    {
        if(R == n+1)return;
        l = R,r = n;
        ret = R-1;
        while(l<=r)
        {
            mid = l+r>>1;
            if(queryp(R,mid,1)+pre[R-1]<=b&&x[mid]-y<=t)l = mid+1,ret = mid;
            else r = mid-1;
        }
        if(ret+1 == R)
        {
            if(st)return;
            st = 1;
        }
        else st = 0;
        b+=pre[ret]-pre[R-1];
        R = ret+1;
        if(R == n+1)return;
        solve(b,x[R],t-x[R]+y,-1);
    }
    else
    {
        if(L == 0)return;
        l = 1,r = L;
        ret = L+1;
        // cerr<<L<<' '<<R<<'\n';
        while(l<=r)
        {
            mid = l+r>>1;
            // cerr<<l<<' '<<r<<' '<<mid<<' '<<'\n';
            if(queryl(mid,L,1)+lst[L+1]<=b&&y-x[mid]<=t)r = mid-1,ret = mid;
            else l = mid+1;
            // cerr<<"???\n";
        }
        if(ret-1 == L)
        {
            if(st)return;
            st = 1;
        }
        else st = 0;
        b+=lst[ret]-lst[L+1];
        L = ret-1;
        if(L == 0)return;
        solve(b,x[L],t+x[L]-y,1);
    }
}
void run()
{
    // cerr<<"???\n";
    cin>>n>>q;
    for(ll i = 1;i<=n;i++)cin>>a[i];
    for(ll i = 1;i<=n;i++)cin>>x[i];
    for(ll i = 1;i<=n;i++)pre[i] = pre[i-1]+a[i];
    for(ll i = n;i>=1;i--)lst[i] = lst[i+1]+a[i];
    build(1,n,1);
    while(q--)
    {
        st = 0;
        cin>>b>>y>>ti;
        // cerr<<b<<' '<<y<<' '<<ti<<'\n';
        L = upper_bound(x+1,x+n+1,y)-x-1;
        R = lower_bound(x+1,x+n+1,y)-x;
    // cerr<<"???";
        // cerr<<queryp(R,R+1,1)+pre[R-1]<<'\n';
        solve(b,y,ti,1);
    // cerr<<"???";
        // if(R<=n)cout<<L<<' '<<R<<' '<<queryp(1,2,1)+pre[0]<<' '<<b<<'\n';
        cout<<b+pre[R-1]-pre[L]<<' ';
    }
    cout<<'\n';
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--)run();
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/