#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=200001;
int c,t,n,q,a[maxn],x[maxn],b,y,d[maxn],now,e,s;
long long r,j,sum[maxn];
void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    now=0;
    for(int i=1;i<=n;i++)
    {
        if(now<a[i])
        {
            d[i]=d[i-1]+a[i]-now;
            now=a[i];
        }
        d[i]=max(d[i],d[i-1]);
        now+=a[i];
    }
    while(q--)
    {
        cin>>b>>y>>r;
        j=y+r;
        e=upper_bound(x+1,x+n+1,j)-x-1;
        s=upper_bound(d+1,d+e+1,b)-d-1;
        cout<<b+sum[s]<<' ';
    }
    cout<<'\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
        solve();
    return 0;
}
/*
0 1
5 2
1 3 1 1 1
1 2 3 4 5
1 0 100
2 0 100

*/