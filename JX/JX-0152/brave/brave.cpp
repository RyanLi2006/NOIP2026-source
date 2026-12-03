#include<bits/stdc++.h>
using namespace std;
/*
-------------------------------------------------------------------
zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp
guan zhu zbwlp xie xie miao
guan zhu zbwlp xie xie miao
zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp zbwlp
-------------------------------------------------------------------
0 1
6 6
2 1 30 1 1 1
-6 -4 -2 0 2 4
29 -7 2
29 -7 3
29 -7 4
28 -7 1000
29 -7 1000
30 -7 1000

0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

*/
struct FSI{
    template<typename T>
    FSI& operator >> (T &res){
        res=0;T f=1;char ch=getchar();
        while (!isdigit(ch)){if (ch=='-') f=-1;ch=getchar();}
        while (isdigit(ch)){res=res*10+ch-'0';ch=getchar();}
        res*=f;
        return *this;
    }
}scan;
typedef long long ll;
const ll N=6e5+10,INF=2e16+1000000;
ll c,T,n,q,i,j,a[N],x[N];
ll sum[N],b,y,t,id,p[N<<2],k,tb,ta[N],tmpl,tmpr,ppp;
ll l,r,mid,pos;
ll posR,posL,ans[N];
ll L[N],R[N];
ll ma[N<<2],mi[N<<2];
struct Node{
    ll b,y,t,id;
}op[N];
bool cmp(Node o,Node p){return o.y<p.y;}
ll lowbit(ll x){return x&(-x);}
void update1(ll x,ll v)
{
    ll i;
    for (i=x;i>0;i-=lowbit(i)) ma[i]=max(ma[i],v);
}
ll query1(ll x)
{
    ll i,res=0;
    for (i=x;i<=k;i+=lowbit(i)) res=max(res,ma[i]);
    return res;
}
void update2(ll x,ll v)
{
    ll i;
    for (i=x;i>0;i-=lowbit(i)) mi[i]=min(mi[i],v);
}
ll query2(ll x)
{
    ll i,res=INF;
    for (i=x;i<=k;i+=lowbit(i)) res=min(res,mi[i]);
    return res;
}
void workA()
{
    scan>>n>>q;
    k=0;
    for (i=1;i<=n;i++) scan>>a[i];
    for (i=1;i<=n;i++) scan>>x[i];
    a[0]=a[n+1]=INF;
    x[0]=-INF;x[n+1]=INF;
    for (i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    for (i=1;i<=n+1;i++) p[++k]=a[i]-sum[i-1];
    for (i=1;i<=q;i++) 
    {
        scan>>op[i].b>>op[i].y>>op[i].t;
        op[i].id=i;
        y=op[i].y;
        pos=lower_bound(x,x+n+2,y)-x;
        p[++k]=op[i].b-sum[pos-1];
    }
    sort(op+1,op+q+1,cmp);
    sort(p+1,p+k+1);
    k=unique(p+1,p+k+1)-p-1;
    for (i=1;i<=n+1;i++) ta[i]=a[i],a[i]=lower_bound(p+1,p+k+1,ta[i]-sum[i-1])-p;
    for (i=1;i<=k;i++) mi[i]=INF;
    for (i=q,j=n+2;i>=1;i--)
    {
        y=op[i].y;
        pos=lower_bound(x,x+n+2,y)-x;
        tb=lower_bound(p+1,p+k+1,op[i].b-sum[pos-1])-p;
        while (j-1>=1&&x[j-1]>=y) j--,update2(a[j],j);
        R[i]=query2(tb+1);
    }
    k=0;
    for (i=1;i<=q;i++)
    {
        b=op[i].b;y=op[i].y;t=op[i].t;id=op[i].id;
        pos=lower_bound(x,x+n+2,y)-x;
        posR=R[i];
        l=pos;r=posR-1;
        while (l<=r)
        {
            mid=l+r>>1;
            if (x[mid]-y<=t) l=mid+1;
            else r=mid-1;
        }
        b+=sum[r]-sum[pos-1];
        op[i].b=b;
        p[++k]=b+sum[pos-1];
    }
    for (i=0;i<=n;i++) p[++k]=ta[i]+sum[i];
    sort(p+1,p+k+1);
    k=unique(p+1,p+k+1)-p-1;
    for (i=1;i<=k;i++) ma[i]=0;
    for (i=0;i<=n;i++) a[i]=lower_bound(p+1,p+k+1,ta[i]+sum[i])-p;
    for (i=1,j=-1;i<=q;i++)
    {
        y=op[i].y;
        pos=lower_bound(x,x+n+2,y)-x;
        tb=lower_bound(p+1,p+k+1,op[i].b+sum[pos-1])-p;
        while (j+1<=n&&x[j+1]<=y) j++,update1(a[j],j);
        L[i]=query1(tb+1);
    }
    for (i=1;i<=q;i++)
    {
        b=op[i].b;y=op[i].y;t=op[i].t;id=op[i].id;
        pos=lower_bound(x,x+n+2,y)-x;
        posR=R[i];
        if (t>2*(x[posR]-y))
        {
            t-=2*(x[posR]-y);
            posL=L[i];
            l=posL+1;r=pos-1;
            while (l<=r)
            {
                mid=l+r>>1;
                if (y-x[mid]<=t) r=mid-1;
                else l=mid+1;
            }
            b+=sum[pos-1]-sum[l-1];
        }
        ans[id]=b;
    }
    for (i=1;i<=q;i++) printf("%lld ",ans[i]);
    printf("\n");
}
void workB()
{
    scan>>n>>q;
    for (i=1;i<=n;i++) scan>>a[i];
    for (i=1;i<=n;i++) scan>>x[i];
    x[0]=-INF;x[n+1]=INF;
    a[0]=a[n+1]=INF;
    while (q--)
    {
        scan>>b>>y>>t;
        for (i=0;i<=n+1;i++)
        {
            if (x[i]>y){pos=i;break;}
        }
        tmpl=tmpr=-1;
        l=pos;r=pos-1;
        ppp=y;
        while (l!=tmpl||r!=tmpr)
        {
            tmpl=l;tmpr=r;
            while (r+1<=n+1)
            {
                if (t>=x[r+1]-ppp) t-=(x[r+1]-ppp),ppp=x[r+1];
                else {t=0;break;}
                if (a[r+1]>b) break;
                r++;b+=a[r];
            }
            if (t<=0) break;
            while (l-1>=0)
            {
                if (t>=ppp-x[l-1]) t-=(ppp-x[l-1]),ppp=x[l-1];
                else {t=0;break;}
                if (a[l-1]>b) break;
                l--;b+=a[l];
            }
            if (t<=0) break;
        }
        printf("%lld ",b);
    }
    printf("\n");
}
void work()
{
    if (c<=9) workB();
    else workA();
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scan>>c>>T;
    while (T--) work();
    return 0;
}