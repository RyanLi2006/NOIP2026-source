#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500005;
int c,tt,n,q;
int a[N],x[N];
long long sum[N];
struct tre{
    int l,r;
    long long need;
}t[N*4];
void pushup(int p)
{
    t[p].need=max(t[p*2].need,t[p*2+1].need);
}
void build(int p,int l,int r)
{
    t[p].l=l;t[p].r=r;
    t[p].need=0;
    if(l==r)
    {
        t[p].need=a[l]-sum[l-1];
        return;
    }
    int mid=(t[p].l+t[p].r)/2;
    build(p*2,l,mid);
    build(p*2+1,mid+1,r);
    pushup(p);
}
int get(int p,int x)
{
    if(t[p].l==t[p].r)  return t[p].need;
    int mid=(t[p].l+t[p].r)/2;
    if(x<=mid)    return get(p*2,x);
    return get(p*2+1,x);
}
int query(int p,long long i)
{
    if(t[p].l==t[p].r)  return t[p].l;
    if(t[p*2].need>i)   return query(p*2,i);
    return query(p*2+1,i);
}
int check(int i,long long z,int pos)
{
    int l=i,r=n,ans=i;
    while(l<=r)
    {
        int mid=(l+r)/2;
        if(x[mid]-pos>z)   r=mid-1;
        else    ans=mid,l=mid+1;
    }
    return ans;
}
int check1(int i,long long z,int pos)
{
    int l=1,r=i,ans=i;
    while(l<=r)
    {
        int mid=(l+r)/2;
        if(pos-x[mid]>z)   l=mid+1;
        else    ans=mid,r=mid-1;
    }
    return ans;
}
int check3(int i,long long z,int pos)
{
    int l=1,r=n,ans=i;
    while(l<=r)
    {
        int mid=(l+r)/2;
        if(x[mid]-pos>z)   r=mid-1;
        else    ans=mid,l=mid+1;
    }
    return ans;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    std::cout.tie(0);
    cin>>c>>tt;
    while(tt--)
    {
        cin>>n>>q;
        int mx=0;
        for(int i=1;i<=n;i++)
            cin>>a[i],mx=max(mx,a[i]);
        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int i=1;i<=n;i++)
            sum[i]=sum[i-1]+a[i];
        build(1,1,n);
        int y;
        long long z,b;
        while(q--)
        {
            cin>>b>>y>>z;
            int r=upper_bound(x+1,x+n+1,y)-x;
            int l=r-1;
            if(y<x[1])
            {
                int last=query(1,b);
                if(get(1,last)>b)  last--;
                last=min(last,check3(0,z,y));
                std::cout<<b+sum[last]<<' ';
            }
            else
            {
                int op=1,last=y;
                bool flag=true;
                while(z>0)
                {
                    bool update=false;
                    if(op==1)
                    {
                        z-=abs(x[r]-last);
                        if(r>n||z<0) break;
                        last=x[r];
                        if(a[r]<=b) b+=a[r],r++,update=true;
                        else    op=2;
                    }
                    else
                    {
                        z-=abs(x[l]-last);
                        if(l<1||z<0) break;
                        last=x[l];
                        if(a[l]<=b) b+=a[l],l--,update=true;
                        else    op=1;
                    }
                    if(!flag&&!update)  break;
                    flag=update;
                    if(b>=mx)
                    {
                        if(op==1)   b+=sum[check(r-1,z,last)]-sum[r-1];
                        else    b+=sum[l]-sum[check1(l+1,z,last)-1];
                        break;
                    }
                }
                std::cout<<b<<' ';
            }
        }
        std::cout<<'\n';
        for(int i=1;i<=n;i++)
            sum[i]=0;
    }
    return 0;
} 