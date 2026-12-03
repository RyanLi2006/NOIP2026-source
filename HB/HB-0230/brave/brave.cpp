#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005,L=19;
const ll INF=1000000000000000000;
ll a[N],x[N],sl[N],sr[N],cl[N],cr[N];
ll mxl[N][L+2],mxr[N][L+2];
int log_[N],n,lt,rt,tag;
ll getl(int l,int r)
{
    int t=log_[r-l];
    return max(mxl[l][t],mxl[r-(1<<t)+1][t]);
}
ll getr(int l,int r)
{
    int t=log_[r-l];
    return max(mxr[l][t],mxr[r-(1<<t)+1][t]);
}
ll get(ll b,int id,ll t,int op)
{
    //if(tag)cerr<<b<<' '<<id<<' '<<t<<'\n';
    if(b<a[id])
    {
        int l=1,r=lt,mid;
        while(l<r)
        {
            mid=(l+r)>>1;
            if(getr(mid,lt-1)>b-sr[lt])l=mid+1;
            else r=mid;
        }
        //if(tag)cerr<<cr[l]<<' '<<cr[l-1]<<' '<<b-sr[lt]<<' '<<l<<'\n';
        if(t<x[id]-x[l-1])
        {
            l=1;r=lt;
            while(l<r)
            {
                mid=(l+r)>>1;
                if(x[id]-x[mid]>t)l=mid+1;
                else r=mid;
            }
            return b+max(0ll,sl[lt-1]-sl[l-1]);
        }
        if(l==lt)return b;
        t-=x[id]-x[l-1];
        b+=sl[lt-1]-sl[l-1];
        if(t<x[rt+1]-x[l-1])return b;
        t-=x[rt+1]-x[l-1];
        lt=l;
        return get(b,rt+1,t,1);
    }
    int l=rt,r=n,mid;
    while(l<r)
    {
        mid=(l+r+1)>>1;
        if(getl(id,mid)>b-sl[rt])r=mid-1;
        else l=mid;
    }
    //cout<<getl(1,2)<<' '<<b-sl[rt]<<'\n';
    if(t<x[l+1]-x[id])
    {
        l=id;r=n;
        while(l<r)
        {
            mid=(l+r+1)>>1;
            if(x[mid]-x[id]>t)r=mid-1;
            else l=mid;
        }
        return b+max(0ll,sl[l]-sl[rt]);
    }
    if(l==rt)return b;
    b+=sl[l]-sl[rt];
    t-=x[l+1]-x[id];
    rt=l;
    return get(b,rt+1,t,1);
}
void run()
{
    int T;
    cin>>n>>T;
    x[0]=-INF;x[n+1]=INF;
    for(int i=0;i<=n+1;i++)
    {
        for(int j=1;j<=L;j++)
        {
            mxl[i][j]=-INF;
            mxr[i][j]=-INF;
        }
        sl[i]=0;
        sr[i]=0;
    }
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    // if(tag)
    // {
    //     cerr<<n<<' '<<T<<'\n';
    //     for(int i=1;i<=n;i++)cerr<<a[i]<<' ';
    //     cerr<<'\n';
    //     for(int i=1;i<=n;i++)cerr<<x[i]<<' ';
    //     cerr<<'\n';
    // }
    for(int i=1;i<=n;i++)sl[i]=sl[i-1]+a[i];
    for(int i=n;i>=1;i--)sr[i]=sr[i+1]+a[i];
    for(int i=1;i<=n;i++)cl[i]=a[i]-sl[i-1];
    for(int i=n;i>=1;i--)cr[i]=a[i]-sr[i+1];
    for(int i=1;i<=n;i++)mxl[i][0]=cl[i];
    for(int i=1;i<=n;i++)mxr[i][0]=cr[i];
    //for(int i=1;i<=n;i++)cerr<<cl[i]<<' ';
    //cerr<<'\n';
    //for(int i=1;i<=n;i++)cerr<<cr[i]<<' ';
    //cerr<<'\n';
    for(int j=1;j<=L;j++)
    {
        for(int i=1;i+(1<<j)-1<=n;i++)
        {
            mxl[i][j]=max(mxl[i][j-1],mxl[i+(1<<j-1)][j-1]);
            mxr[i][j]=max(mxr[i][j-1],mxr[i+(1<<j-1)][j-1]);
        }
    }
    //cout<<mxl[1][2]<<' '<<log_[n-1]<<'\n';
    for(int i=1;i<=T;i++)
    {
        ll b,y,t;
        cin>>b>>y>>t;
        // if(tag)
        // {
        //     cerr<<b<<' '<<y<<' '<<t<<'\n';
        // }
        int l=1,r=n+1,mid;
        while(l<r)
        {
            mid=(l+r)>>1;
            if(x[mid]<y)l=mid+1;
            else r=mid;
        }
        if(r==n+1||t<x[l]-y)
        {
            cout<<b;
            if(i!=T)cout<<' ';
            continue;
        }
        t-=x[l]-y;
        lt=l;rt=l-1;
        cout<<get(b,l,t,1);
        if(i!=T)cout<<' ';
    }
    cout<<'\n';
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t=0;
    for(int i=1;i<N;i++)
    {
        if(i>=(1<<t+1))t++;
        log_[i]=t;
    }
    int c,T;
    cin>>c>>T;
    for(int i=1;i<=T;i++)
    {
        if(i==99990)tag=1;
        run();
        tag=0;
    }
    return 0;
}
/*
0 1
6 6
2 2 30 1 1 1 
-6 -4 -2 0 2 4 
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000
*/