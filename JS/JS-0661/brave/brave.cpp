#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int id,n,m,a[N],x[N];
long long sum[N];
long long mx1[N<<2],mx2[N<<2];
void build(int k,int l,int r)
{
    if( l==r )
    {
        mx1[k]=a[l]-sum[l-1];
        mx2[k]=a[l]-sum[n]+sum[l];
        return;
    }
    int mid=(l+r)>>1;
    build(k*2,l,mid);
    build(k*2+1,mid+1,r);
    mx1[k]=max(mx1[k*2],mx1[k*2+1]);
    mx2[k]=max(mx2[k*2],mx2[k*2+1]);
}
//the first number > val
int query1(int k,int l,int r,int st,int en,long long val)
{
    if( r<st || l>en ) return -1;
    if( mx1[k]<=val ) return -1;
    if( l==r )
    {
        if( mx1[k]>val ) return l;
        return -1;
    }
    int mid=(l+r)>>1;
    int ans=query1(k*2,l,mid,st,en,val);
    if( ans==-1 ) ans=query1(k*2+1,mid+1,r,st,en,val);
    return ans;
}
//the last number > val
int query2(int k,int l,int r,int st,int en,long long val)
{
    if( r<st || l>en ) return -1;
    if( mx2[k]<=val ) return -1;
    if( l==r )
    {
        if( mx2[k]>val ) return l;
        return -1;
    }
    int mid=(l+r)>>1;
    int ans=query2(k*2+1,mid+1,r,st,en,val);
    if( ans==-1 ) ans=query2(k*2,l,mid,st,en,val);
    return ans;
}
long long solve(long long b,int p,long long t)
{
    int pl=lower_bound(x+1,x+n+1,p)-x;
    if( pl==n+1 ) return b;
    int l,r; l=pl,r=pl-1;
    t-=x[pl]-p; int f=1;
    int flag=0;
    while(1)
    {
        if( flag>=2 ) break;
        if( f==1 )
        {
            f=2;
            int xx=query1(1,1,n,r+1,n,b-sum[r]);
            int num=xx;
            if( xx==-1 ) num=n+1;
            if( num==r+1 && xx!=-1 )
            {
                flag++;
                continue;
            }
            flag=0;
            if( x[num]-x[pl]<=t )
                t-=x[num]-x[pl],b+=sum[num-1]-sum[r],r=num-1;
            else
            {
                num=upper_bound(x+1,x+n+1,x[pl]+t)-x-1;
                b+=max(0ll,sum[num]-sum[r]); break;
            }
            if( x[num]-x[pl]<=t )
                t-=x[num]-x[pl];
            else break;
            if( xx==-1 ) break;
        }
        else
        {
            f=1;
            int xx=query2(1,1,n,1,l-1,b-sum[n]+sum[l-1]);
            int num=xx;
            if( xx==-1 ) num=0;
            if( num==l-1 )
            {
                flag++;
                continue;
            }
            flag=0;
            if( x[pl]-x[num]<=t )
                t-=x[pl]-x[num],b+=sum[l-1]-sum[num],l=num+1;
            else
            {
                num=lower_bound(x+1,x+n+1,x[pl]-t)-x;
                b+=max(0ll,sum[l-1]-sum[num-1]); break;
            }
            if( x[pl]-x[num]<=t )
                t-=x[pl]-x[num];
            else break;
            if( xx==-1 ) break;
        }
    }
    return b;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T; scanf("%d%d",&c,&T);
    for(id=1; id<=T; id++)
    {
        scanf("%d%d",&n,&m);
        for(int i=1; i<=n; i++) scanf("%d",&a[i]);
        for(int i=1; i<=n; i++) scanf("%d",&x[i]);
        for(int i=1; i<=n; i++)
            sum[i]=sum[i-1]+a[i];
        build(1,1,n);
        x[n+1]=x[n]; x[0]=x[1];
        for(int i=1; i<=m; i++)
        {
            int b,p;long long t; scanf("%d%d%lld",&b,&p,&t);
            long long ans=solve(b,p,t);
            printf("%lld",ans);
            if( i!=m ) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
//The number of useful total turning points are within 30!!!
//Just break if you cannot go on on both sides. Woo hoo!
