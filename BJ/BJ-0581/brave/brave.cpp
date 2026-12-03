#include<bits/stdc++.h>
using namespace std;
#define int long long
int cid,a[500005],x[500005],sum[500005];
int mx[500005];
void solve()
{
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i],sum[i]=a[i]+sum[i-1];
    for(int i=1;i<=n;i++)cin>>x[i];
    mx[0]=-1e18;
    if(cid<=17&&cid>=15)
    {
        int yu=0;
        for(int i=1;i<=n;i++)
        {
            mx[i]=max(mx[i-1],a[i]-yu);
            yu+=a[i];
        }
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            int V=upper_bound(x+1,x+n+1,y+r)-x-1;
            int U=upper_bound(mx+1,mx+V+1,b)-mx-1;
            cout<<b+sum[U]<<' ';
        }
    }
    else
    {
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            bool broke=1;
            int neg=1;
            int L=0,R=0;
            while(1)
            {
                if(neg)
                {
                    int o;
                    if(L)o=R+1;
                    else o=lower_bound(x+1,x+n+1,y)-x;
                    if(x[o]-y>r||o==n+1)break;
                    r-=x[o]-y;
                    y=x[o];
                    if(a[o]<=b)
                    {
                        b+=a[o];
                        if(!L)L=R=o;
                        else
                        {
                            L=min(L,o);
                            R=max(R,o);
                        }
                        broke=1;
                    }
                    else
                    {
                        if(!broke)break;
                        broke=0;
                        neg^=1;
                        if(r==0)break;
                    }
                }
                else
                {
                    int o;
                    if(L)o=L-1;
                    else o=lower_bound(x+1,x+n+1,y)-x-1;
                    if(y-x[o]>r||o==0)break;
                    r-=y-x[o];
                    y=x[o];
                    if(a[o]<=b)
                    {
                        b+=a[o];
                        if(!L)L=R=o;
                        else
                        {
                            L=min(L,o);
                            R=max(R,o);
                        }
                        broke=1;
                    }
                    else
                    {
                        if(!broke)break;
                        broke=0;
                        neg^=1;
                        if(r==0)break;
                    }
                }
            }
            cout<<b<<" ";
        }
    }
    cout<<'\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin>>cid>>T;
    while(T--)solve();
    return 0;
}
