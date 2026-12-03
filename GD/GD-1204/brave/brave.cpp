#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef char ch;
typedef string str;
typedef double db;
const ll maxn=5e5+10;
ll c,t,n,q,a[maxn],x[maxn],b,y,r,nw,lst[maxn],nxt[maxn],sum[maxn],mx[maxn],cnt,tot;
void del(ll x)
{  
    nxt[lst[x]]=nxt[x],lst[nxt[x]]=lst[x];
}
void clear(ll l,ll r)
{
    for(int i=max(l,1ll);i<=min(r,n);i++) lst[i]=i-1,nxt[i]=i+1;
}
ll sol()
{
    cin>>b>>y>>r,nw=1,clear(1,n);
    ll pos=lower_bound(x,x+n+2,y)-x;
    bool de=0,ki=0,lstki=1;
    if(x[pos]-y>r) return b;
    if(a[pos]>b) nw=0,lstki=0;
    else b+=a[pos],de=1,ki=1;
    r-=x[pos]-y;
    while(1)
    {
        if(nw)
        {
            ll np=nxt[pos];
            if(de) del(pos);
            de=0;
            if(x[np]-x[pos]>r) return b;
            r-=x[np]-x[pos],pos=np;
            if(a[np]>b)
            {
                nw=0;
                if(!(lstki|ki)) return b;
                lstki=ki,ki=0;
            }
            else b+=a[np],de=1,ki=1;
        }
        else
        {
            ll np=lst[pos];
            if(de) del(pos);
            de=0;  
            if(x[pos]-x[np]>r) return b;
            r-=x[pos]-x[np],pos=np;
            if(a[np]>b)
            {
                nw=1;
                if(!(lstki|ki)) return b;
                lstki=ki,ki=0;
            }
            else b+=a[np],de=1,ki=1;
        }
    }
}
void solve()
{
    cin>>n>>q,x[0]=-9e18,x[n+1]=9e18;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=q;i++) cout<<sol()<<" \n"[i==q];
}
void solve2()
{
    cin>>n>>q,mx[0]=-9e18; 
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],mx[i]=max(mx[i-1],a[i]-sum[i-1]);
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=q;i++) cin>>b>>y>>r,cout<<sum[min(upper_bound(mx+1,mx+n+1,b)-mx-1,upper_bound(x+1,x+n+1,y+r)-x-1)]+b<<" \n"[i==q];
}
ll query(ll l,ll r)
{
    if(l>n||l>r) return 0;
    return sum[r]-sum[l-1];
}
int main()
{
   freopen("brave.in","r",stdin);
   freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t,cnt=1;
    if(15<=c&&c<=17)
    {
        while(t--) solve2();
        return 0;
    }
    while(t--) solve();
}
