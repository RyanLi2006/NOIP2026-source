#include<bits/stdc++.h>
// #define int long long
#define inf 4000000000000000000ll
using namespace std;
long long val[2000010],var[2000010],n;
vector<pair<long long,long long>>a;
vector<long long>pre;
void build(long long p,long long l,long long r)
{
    if(l==r)
    {
        val[p]=var[p]=a[l].second;
        return;
    }
    long long mid=(l+r)>>1;
    build(p<<1,l,mid);
    build(p<<1|1,mid+1,r);
    val[p]=max(val[p<<1],val[p<<1|1]-pre[mid]+pre[l-1]);
    var[p]=max(var[p<<1|1],var[p<<1]-pre[r]+pre[mid]);
    // cout<<p<<" "<<l<<" "<<r<<" "<<val[p]<<" "<<var[p]<<endl;
}
struct range
{
    long long p,l,r;
};
vector<range>rgs;
void extract(long long p,long long l,long long r,long long lx,long long rx)
{
    if(lx<=l&&r<=rx)
    {
        rgs.push_back((range){p,l,r});
        return;
    }
    long long mid=(l+r)>>1;
    if(lx<=mid) extract(p<<1,l,mid,lx,rx);
    if(rx>mid) extract(p<<1|1,mid+1,r,lx,rx);
}
long long ql(long long lx,long long rx)
{
    rgs.clear();
    extract(1,1,n,lx,rx);
    long long res=val[rgs[0].p];
    for(long long i=1,len=rgs.size();i<len;i++)
    {
        long long p=rgs[i].p,l=rgs[i].l,r=rgs[i].r;
        res=max(res,val[p]-pre[l-1]+pre[lx-1]);
    }
    return res;
}
long long qr(long long lx,long long rx)
{
    rgs.clear();
    extract(1,1,n,lx,rx);
    long long res=var[rgs.back().p];
    for(long long i=rgs.size()-2;~i;i--)
    {
        long long p=rgs[i].p,l=rgs[i].l,r=rgs[i].r;
        res=max(res,var[p]-pre[rx]+pre[r]);
    }
    return res;
}
long long gol(long long i,long long rem,long long cur,long long y)
{
    if(i==1) return -1;
    long long eds=i;
    long long l=1,r=i-1;
    while(l<=r)
    {
        long long mid=(l+r)>>1;
        if(qr(mid,i-1)>cur) l=mid+1;
        else if(y-a[mid].first>rem) l=mid+1;
        else eds=mid,r=mid-1;
    }
    return eds;
}
long long gor(long long i,long long rem,long long cur,long long y)
{
    if(i==n) return -1;
    long long eds=i;
    long long l=i+1,r=n;
    while(l<=r)
    {
        long long mid=(l+r)>>1;
        if(ql(i+1,mid)>cur) r=mid-1;
        else if(a[mid].first-y>rem) r=mid-1;
        else eds=mid,l=mid+1;
    }
    return eds;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,T;
    cin>>c>>T;
    if(c>=15&&c<=17)
    {
        while(T--)
        {
            int n,q;
            cin>>n>>q;
            vector<pair<long long,long long>>a(n+2);
            for(int i=1;i<=n;i++) cin>>a[i].second;
            for(int i=1;i<=n;i++) cin>>a[i].first;
            a[n+1]={inf,inf};
            vector<long long>lim(n+1);
            vector<long long>pre(n+1,0);
            for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i].second;
            lim[0]=0;
            for(int i=1;i<=n;i++)
            {
                lim[i]=a[i].second-pre[i-1];
                lim[i]=max(lim[i],lim[i-1]);
                // cout<<lim[i]<<endl;
            }
            while(q--)
            {
                long long b,y,t;
                cin>>b>>y>>t;
                assert(y<a[1].first);
                int l=1,r=n;
                int maxi=0;
                while(l<=r)
                {
                    int mid=(l+r)>>1;
                    if(a[mid].first-y>t) r=mid-1;
                    else if(lim[mid]>b) r=mid-1;
                    else maxi=mid,l=mid+1;
                }
                cout<<pre[maxi]+b<<" ";
            }
            cout<<endl;
        }
        return 0;
    }
    if(c<=9)
    {
        while(T--)
        {
            int n,q;
            cin>>n>>q;
            vector<pair<long long,long long>>a(n+1);
            for(int i=1;i<=n;i++)
                cin>>a[i].second;
            for(int i=1;i<=n;i++)
                cin>>a[i].first;
            while(q--)
            {
                // cout<<"^"<<endl;
                long long b,y,t;
                cin>>b>>y>>t;
                vector<int>l(n+1),r(n+1);
                for(int i=1;i<=n;i++)
                    l[i]=i-1,r[i]=i+1;
                int u=lower_bound(a.begin()+1,a.end(),(pair<long long,long long>){y,0ll})-a.begin();
                // cout<<u<<endl;
                int fac=1;
                auto del=[&](int i)
                {
                    r[l[i]]=r[i];
                    l[r[i]]=l[i];
                };
                vector<char>vis(n+1,false);
                while(true)
                {
                    // cout<<u<<endl;
                    if(u==0||u==n+1)
                    {
                        // cout<<"#"<<u<<endl;
                        break;
                    }
                    long long dis=llabs(a[u].first-y);
                    t-=dis;
                    y=a[u].first;
                    if(t<0) break;
                    if(b>=a[u].second)
                        b+=a[u].second;
                    else
                    {
                        fac=1-fac;
                        if(vis[u]) break;
                    }
                    vis[u]=true;
                    int v;
                    if(fac==1) v=r[u];
                    else v=l[u];
                    if(b>=a[u].second) del(u);
                    u=v;
                }
                cout<<b<<" ";
            }
            cout<<endl;
        }
        return 0;
    }
    while(T--)
    {
        int q;
        cin>>n>>q;
        a.clear();
        a.resize(n+1);
        pre.clear();
        pre.resize(n+1);
        for(int i=1;i<=n;i++) cin>>a[i].second,pre[i]=pre[i-1]+a[i].second;
        for(int i=1;i<=n;i++) cin>>a[i].first;
        build(1,1,n);
        // cout<<qr(4,6)<<endl;
        while(q--)
        {
            long long b,y,t;
            cin>>b>>y>>t;
            int u=lower_bound(a.begin()+1,a.end(),(pair<long long,long long>){y,0})-a.begin();
            if(u>n)
            {
                cout<<b<<" ";
                continue;
            }
            int curl=u,curr=u-1;
            // cout<<curl<<" "<<curr<<endl;
            int fac=1;
            int initnxt=gor(curr,t,b,y);
            // cout<<initnxt<<endl;
            bool fail=false,fair=false;
            if(initnxt==curr) fac=0,t-=a[curl].first-y,y=a[curl].first,fair=true;
            if(t<=0)
            {
                cout<<b<<" ";
                continue;
            }
            while(true)
            {
                // cout<<y<<" "<<curl<<" "<<curr<<" "<<fac<<endl;
                if(fac==1)
                {
                    int nxt=gor(curr,t,b,y);
                    // cout<<nxt<<endl;
                    if(nxt==-1) break;
                    b+=pre[nxt]-pre[curr];
                    if(nxt==n) break;
                    t-=a[nxt+1].first-y;
                    if(t<=0) break;
                    t-=a[nxt+1].first-a[curl].first;
                    if(t<=0) break;
                    if(curr==nxt)
                    {
                        fair=true;
                        if(fail) break;
                    }
                    else fair=false,curr=nxt;
                    y=a[curl].first;
                    fac=0;
                }
                else
                {
                    int nxt=gol(curl,t,b,y);
                    // cout<<nxt<<endl;
                    if(nxt==-1) break;
                    b+=pre[curl-1]-pre[nxt-1];
                    if(nxt==1) break;
                    t-=y-a[nxt-1].first;
                    if(t<=0) break;
                    t-=a[curr].first-a[nxt-1].first;
                    if(t<=0) break;
                    if(curl==nxt)
                    {
                        fail=true;
                        if(fair) break;
                    }
                    else fail=false,curl=nxt;
                    y=a[curr].first;
                    fac=1;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
        for(int i=1;i<=4*n;i++) val[i]=var[i]=0;
    }
}