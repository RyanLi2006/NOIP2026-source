#include<bits/stdc++.h>
using namespace std;
long long cf[500005][20],cf1[500005][20];
long long a[500005],sum[500005];
int x[500005],lg2[500005];
int n,q;
int c,T;
bool gb;
inline long long getcf(int l,int r)
{
    int k=lg2[r-l+1];
    //int k=log2(r-l+1);
    return max(cf[l][k],cf[r-(1<<k)+1][k]);
}
inline long long getcf1(int l,int r)
{
    int k=lg2[r-l+1];
    //int k=log2(r-l+1);
    return max(cf1[l][k],cf1[r-(1<<k)+1][k]);
}
inline int goright(int now,int rst,long long b,long long t)
{
    if(b<a[rst])return rst-1;
    int l=rst-1,r=n,mid;
    while(l<r)
    {
        mid=(l+r+1)>>1;
        //cout<<'['<<mid<<' '<<getcf(rst,mid)<<' '<<cf[rst][0]<<' '<<a[rst]<<']';
        if(x[mid]-x[now]>t||getcf(rst,mid)-cf[rst][0]+a[rst]>b)
        {
            r=mid-1;
        }else
        {
            l=mid;
        }
    }
    return l;
}
inline int goleft(int now,int lst,long long b,long long t)
{
    if(b<a[lst])return lst+1;
    int l=1,r=lst+1,mid;
    while(l<r)
    {
        mid=(l+r)>>1;
        if(x[now]-x[mid]>t||getcf1(mid,lst)-cf1[lst][0]+a[lst]>b)
        {
            l=mid+1;
        }else
        {
            r=mid;
        }

    }
    return l;
}
inline void solve()
{
    int y;
    long long b,t;
    cin>>b>>y>>t;
    int l=1,r=n+1,mid;
    while(l<r)
    {
        mid=(l+r)>>1;
        if(x[mid]>=y)r=mid;
        else l=mid+1;
    }
    int now=l,lst=l-1,rst=l,tmp;
    if(l==n+1)
    {
        cout<<b<<' ';
        return;
    }
    t-=x[rst]-y;
    if(t<0)
    {
        cout<<b<<' ';
        return;
    }
    tmp=goright(now,rst,b,t);
    if(tmp==rst-1)
    {
        tmp=goleft(now,lst,b,t);
        if(tmp==lst+1)
        {
            cout<<b<<' ';
            return;
        }
        b+=sum[lst]-sum[tmp-1];
        t-=x[now]-x[tmp-1];
        lst=tmp-1;
        now=tmp-1;
        if(tmp==1)
        {
            cout<<b<<' ';
            return;
        }
    }
    while(1)
    {
        tmp=goright(now,rst,b,t);
        if(tmp==rst-1)
        {
            cout<<b<<' ';
            return;
        }
        b+=sum[tmp]-sum[rst-1];
        t-=x[tmp+1]-x[now];
        rst=tmp+1;
        now=tmp+1;
        if(tmp==n)
        {
            cout<<b<<' ';
            return;
        }
        tmp=goleft(now,lst,b,t);
        if(tmp==lst+1)
        {
            cout<<b<<' ';
            return;
        }
        b+=sum[lst]-sum[tmp-1];
        t-=x[now]-x[tmp-1];
        lst=tmp-1;
        now=tmp-1;
        if(tmp==1)
        {
            cout<<b<<' ';
            return;
        }
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    for(register int i=2;i<=500000;i++)
    {
        lg2[i]=lg2[i/2]+1;
    }
    while(T--)
    {
        cin>>n>>q;
        for(register int i=1;i<=n;i++)
        {
            cin>>a[i];
            cf[i][0]=a[i]-(a[i-1]<<1);
            cf[i][0]+=cf[i-1][0];
            sum[i]=sum[i-1]+a[i];
        }
        a[n+1]=cf1[n+1][0]=0;
        for(register int i=n;i;i--)
        {
            cf1[i][0]=a[i]-(a[i+1]<<1);
            cf1[i][0]+=cf1[i+1][0];
        }
        for(register int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        x[n+1]=1e9;
        for(register int j=1;(1<<j)<=n;j++)
        {
            for(register int i=1;i+(1<<(j-1))<=n;i++)
            {
                cf[i][j]=max(cf[i][j-1],cf[i+(1<<(j-1))][j-1]);
                cf1[i][j]=max(cf1[i][j-1],cf1[i+(1<<(j-1))][j-1]);
            }
        }
        while(q--)
        {
            solve();
        }
        gb=0;
        cout<<'\n';
    }
}
