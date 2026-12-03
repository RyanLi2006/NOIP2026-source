#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q;
long long a[500010],x[500010];
struct tree
{
    int l,r;
    long long maxn1,maxn2;
}s[2000010];
inline void pushup(int p)
{
    s[p].maxn1=max(s[p<<1].maxn1,s[p<<1|1].maxn1);
    s[p].maxn2=max(s[p<<1].maxn2,s[p<<1|1].maxn2);
    return;
}
inline void build(int p,int l,int r)
{
    s[p].l=l,s[p].r=r;
    if(l==r)
    {
        s[p].maxn1=a[l]-2ll*a[l-1];
        s[p].maxn2=2ll*a[l]-a[l-1];
        return;
    }
    int mid=(l+r)/2;
    build(p<<1,l,mid),build(p<<1|1,mid+1,r);
    pushup(p);
}
inline int queryL(int p,int x,long long v)
{
    if(s[p].l==s[p].r) 
    {
        if(s[p].maxn1>v) return s[p].l;
        else return -1;
    }
    if(s[p].l>=x)
    {
        if(s[p<<1].maxn1>v) return queryL(p<<1,x,v);
        else if(s[p<<1|1].maxn1>v) return queryL(p<<1|1,x,v);
        else return -1;
    }
    if(s[p].r<x) return -1;
    int mid=(s[p].l+s[p].r)/2;
    if(mid>=x)
    {
        int k=queryL(p<<1,x,v);
        if(k!=-1) return k;
        else return queryL(p<<1|1,x,v);
    }
    else return queryL(p<<1|1,x,v);
}
inline int queryR(int p,int x,long long v)
{
    if(s[p].l==s[p].r) 
    {
        if(s[p].maxn2>v) return s[p].l;
        else return -1;
    }
    if(s[p].r<=x)
    {
        if(s[p<<1|1].maxn2>v) return queryR(p<<1|1,x,v);
        else if(s[p<<1].maxn2>v) return queryR(p<<1,x,v);
        else return -1;
    }
    if(s[p].l>x) return -1;
    int mid=(s[p].l+s[p].r)/2;
    if(mid>=x) return queryR(p<<1,x,v);
    else
    {
        int k=queryR(p<<1|1,x,v);
        if(k!=-1) return k;
        else return queryR(p<<1,x,v);
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    for(int j=1;j<=t;++j)
    {
        cin>>n>>q;
        for(int i=1;i<=n;++i) cin>>a[i],a[i]+=a[i-1];
        for(int i=1;i<=n;++i) cin>>x[i];
        x[0]=-1e18,x[n+1]=1e18;
        build(1,1,n);
        for(int i=1;i<=q;++i)
        {
            long long b,y,r;
            cin>>b>>y>>r;
            int p=upper_bound(x+1,x+n+1,y)-x-1;
            int L=p+1,R=p,tim=0;
            long long now=y;
            if(b<a[R+1]-a[R]&&b<a[L-1]-a[L-2])
            {
                cout<<b<<" ";
                continue;
            }
            int prel=L,prer=R;
            while(r>0)
            {
                if(tim%2==0)
                {
                    if(a[R]-a[L-1]+b<a[R+1]-a[R]) 
                    {
                        r-=x[R+1]-now;
                        now=x[R+1];
                        tim++;
                        continue;
                    }
                    if(R==n) break;
                    int nxt=queryL(1,R+1,b-a[L-1]);
                    if(nxt==-1) nxt=n+1;
                    if(x[nxt]-now>r)
                    {
                        int lst=upper_bound(x+L,x+nxt+1,now+r)-x-1;
                        R=max(R,lst);
                        break;
                    }
                    else
                    {
                        r-=(x[nxt]-now);
                        now=x[nxt];
                        R=nxt-1;
                    }
                }
                else
                {
                    if(a[R]-a[L-1]+b<a[L]-a[L-1]&&L<=R||a[R]-a[L-1]+b<a[L-1]-a[L-2]&&L>R)
                    {
                        r-=now-x[L-1];
                        now=x[L-1];
                        tim++;
                        continue;
                    }
                    if(L==1) break;
                    int nxt=queryR(1,L-1,b+a[R]);
                    if(nxt==-1) nxt=0;
                    if(now-x[nxt]>r)
                    {
                        int lst=lower_bound(x+1,x+R+1,now-r)-x;
                        L=min(L,lst);
                        break;
                    }
                    else
                    {
                        r-=(now-x[nxt]);
                        now=x[nxt];
                        L=nxt+1;
                    }
                }
                tim++;
                if(prel==L&&prer==R) break;
                prel=L,prer=R;
            }
            cout<<a[R]-a[L-1]+b<<" ";
        }
        cout<<'\n';
    }
}