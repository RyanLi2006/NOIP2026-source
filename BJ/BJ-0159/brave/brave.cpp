#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
const int inf=4e18;
int t,n,q,a[N],x[N],mx[N],sum[N];
int pre[N],nxt[N],vis[N];
int b,y,r;
int check(int frm,int to,int b,int tim,int st)
{
    if(to<=0 or to>=n+1) return b;
    if(vis[to]==b) return b;
    if(st!=inf) tim-=abs(x[to]-st);
    else tim-=abs(x[to]-x[frm]);
    if(tim<0) return b;
    if(b>=a[to])
    {
        b+=a[to];
        pre[nxt[to]]=pre[to];
        nxt[pre[to]]=nxt[to];
        if(frm<to)
            return check(to,nxt[to],b,tim,inf);
        else return check(to,pre[to],b,tim,inf);
    }
    else
    {
        vis[to]=b;
        if(frm<to)
            return check(to,pre[to],b,tim,inf);
        return check(to,nxt[to],b,tim,inf);
    }
}
void solve1()
{
    for(int i=1;i<=n;i++) vis[i]=0,pre[i]=i-1,nxt[i]=i+1;
            int L=1,R=n+1,mid;
            while(L<R)
            {
                mid=(L+R)>>1;
                if(x[mid]>y) R=mid;
                else L=mid+1;
            }
            cout<<check(R-1,R,b,r,y)<<" ";
}
void solve2()
{
    int vis=0;
    if(y+r<x[1]) vis=0;
    else vis=upper_bound(x,x+n+1,y+r)-x-1;
    int fi=upper_bound(mx,mx+n+1,b)-mx-1;
    fi=min(fi,vis);
    cout<<b+sum[fi]<<" ";
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],mx[i]=max(mx[i-1],a[i]-sum[i-1]);
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=q;i++)
        {
            cin>>b>>y>>r;
            if(n<=2e3) solve1();
            else
                solve2();
        }
        cout<<"\n";
    }
    return 0;
}
