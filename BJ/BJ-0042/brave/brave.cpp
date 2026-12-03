#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
const int N=1e6+10;
int sum[N],a[N],b[N],n;
int t1[N<<2],t2[N<<2];
inline void build(int l,int r,int id)
{
    if(l==r)
    {
        t1[id]=a[l]-sum[l-1];
        t2[id]=a[l]+sum[l];
        return;
    }
    int mid=l+r>>1;
    build(l,mid,id<<1);
    build(mid+1,r,id<<1|1);
    t1[id]=max(t1[id<<1],t1[id<<1|1]);
    t2[id]=max(t2[id<<1],t2[id<<1|1]);
}
inline int ask1(int l,int r,int id,int s,int t,int x)
{
    if(s<=l&&r<=t&&t1[id]<=x)return n+1;
    if(l==r)return l;
    int mid=l+r>>1,res=n+1;
    if(s<=mid)res=ask1(l,mid,id<<1,s,t,x);
    if(res<=n)return res;
    if(t>mid)res=ask1(mid+1,r,id<<1|1,s,t,x);
    return res;
}
inline int ask2(int l,int r,int id,int s,int t,int x)
{
    if(s<=l&&r<=t&&t2[id]<=x)return 0;
    if(l==r)return l;
    int mid=l+r>>1,res=0;
    if(t>mid)res=ask2(mid+1,r,id<<1|1,s,t,x);
    if(res>0)return res;
    if(s<=mid)res=ask2(l,mid,id<<1,s,t,x);
    return res;
}
inline void run()
{
    int q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    for(int i=1;i<=n;i++)cin>>b[i];
    build(1,n,1);
    int flag=0;
    while(q--)
    {
        int st,id,t,T,rea;
        cin>>st>>id>>t;
        T=t;
        rea=st;
        int r=upper_bound(b+1,b+n+1,id)-b,l=r-1,now=1,lim=60;
        t-=b[r]-id;
        while(lim--)
        {
            if(t<0)break;
            if(now)
            {
                if(r==n+1)break;
                int R=ask1(1,n,1,r,n,st-sum[r-1]);
                if(R==r)
                {
                }
                else if(b[R-1]-b[r]>t)
                {
                    R=upper_bound(b+1,b+n+1,b[r]+t)-b;
                    t-=b[R-1]-b[r];
                    st+=sum[R-1]-sum[r-1];
                    break;
                }
                else
                {
                    st+=sum[R-1]-sum[r-1];
                    if(R==n+1)break;
                    t-=b[R]-b[r];
                    r=R;
                }
            }
            else
            {
                if(!l)break;
                int L=ask2(1,n,1,1,l,sum[l]+st);
                if(l==L){}
                else if(b[l]-b[L+1]>t)
                {
                    L=lower_bound(b+1,b+n+1,b[l]-t)-b-1;
                    st+=sum[l]-sum[L];
                    break;
                }
                else
                {
                    st+=sum[l]-sum[L];
                    if(L==0)break;
                    t-=b[l]-b[L];
                    l=L;
                }
            }
            t-=b[r]-b[l];
            if(t<0)break;
            now^=1;
        }
        cout<<st<<' ';
    }
    cout<<endl;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
    int c,t;
    cin>>c>>t;
    while(t--)run();
    return 0;
}