#include<bits/stdc++.h>
using namespace std;
long long pre[600006],nxt[600005],n,q,a[600005],x[600005],cnt[600006];
int c,t;
void solve()
{
    cin>>n>>q;
    pre[0]=-1;nxt[n+1]=-1;
    for(long long i=1;i<=n;i++)cin>>a[i];
    for(long long i=1;i<=n;i++)cin>>x[i];
    if(15<=c && c<=17)
    {
        vector<long long> xq(n+5,0),sum(n+5,0);
        for(long long i=1;i<=n;i++)
        {
            xq[i]=max(a[i]-sum[i-1],xq[i-1]);
            sum[i]=a[i]+sum[i-1];
        }
        while(q--)
        {
            long long b,y,r;cin>>b>>y>>r;
            long long id1=upper_bound(xq.begin()+1,xq.begin()+n+1,b)-xq.begin()-1;
            long long id2=upper_bound(x+1,x+n+1,r+y)-x-1;
            long long h=min(id1,id2);
            cout<<sum[h]+b<<" ";
        }
        cout<<"\n";
        return;
    }
    while(q--)
    {
        long long b,y,r;cin>>b>>y>>r;
        for(long long i=1;i<=n;i++)
        {
            cnt[i]=0;
            pre[i]=i-1;
            nxt[i]=i+1;
        }
        long long id=lower_bound(x+1,x+n+1,y)-x;
        if(id>=n+1)
        {
            cout<<b<<" ";
            continue;
        }
        if(x[id]-y>r)
        {
            cout<<b<<" ";
            continue;
        }
        long long o=1,sy=0;
        if(a[id]>b)
        {
            o=1-o;r-=x[id]-y;
            if(sy)
            {
                nxt[pre[id]]=nxt[id];
                pre[nxt[id]]=pre[id];
            }
            sy=0;
        }
        else
        {
            r-=x[id]-y;b+=a[id];
            if(sy)
            {
                nxt[pre[id]]=nxt[id];
                pre[nxt[id]]=pre[id];
            }
            sy=1;
        }
        cnt[id]++;
        while(r)
        {
            if((nxt[id]==n+1 && o==1) || (pre[id]==0 && o==0))
            {
                r=0;
                break;
            }
            long long nx;
            if(o==1)nx=nxt[id];
            else nx=pre[id];
            long long jl=abs(x[id]-x[nx]);
            if(jl>r)
            {
                r=0;break;
            }
            cnt[nx]++;
            if(a[nx]>b)
            {
                o=1-o;r-=jl;
                if(cnt[nx]>=2)break;
                if(sy)
                {
                    nxt[pre[id]]=nxt[id];
                    pre[nxt[id]]=pre[id];
                }
                sy=0;
            }
            else
            {
                r-=jl;b+=a[nx];
                if(sy)
                {
                    nxt[pre[id]]=nxt[id];
                    pre[nxt[id]]=pre[id];
                }
                sy=1;
            }
            id=nx;
        }
        cout<<b<<" ";
    }
    cout<<"\n";
    return;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
