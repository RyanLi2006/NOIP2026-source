#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,q;
int a[N],x[N];
int pre[N],suf[N];
int r,y,b;

void moni()
{
    for(int i=1;i<=n;i++)pre[i]=i-1,suf[i]=i+1;
    suf[0]=1;pre[n+1]=n;
    cin>>b>>y>>r;
    int t=0;
    int pos=lower_bound(x+1,x+n+1,y)-x-1;
    int dic=1;
    while(t<=r)
    {
        //cout<<t<<" "<<pos<<" "<<y<<" "<<b<<"\n";
        if(dic)
        {
            if(suf[pos]==n+1)break;
            t+=abs(x[suf[pos]]-y);
            y=x[suf[pos]];
            pos=suf[pos];
        }
        else
        {
            if(pre[pos]==0)break;
            t+=abs(y-x[pre[pos]]);
            y=x[pre[pos]];
            pos=pre[pos];
        }
        if(t>r)break;
        if(b>=a[pos])
        {
            b+=a[pos];
            suf[pre[pos]]=suf[pos];
            pre[suf[pos]]=pre[pos];
        }
        else 
        {
            dic=1-dic;
            if(!dic&&b<a[pre[pos]])break;
            if(dic&&b<a[suf[pos]])break;
            
        }
    }
    cout<<b<<" ";
    return;
}

void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=q;i++)moni();
    cout<<"\n";
    return;
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int cid,T;cin>>cid>>T;
    while(T--)solve();
    return 0;
}