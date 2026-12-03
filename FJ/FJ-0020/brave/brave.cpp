#include<bits/stdc++.h>
#define ll long long
#define lc k<<1
#define rc k<<1|1
using namespace std;
int c,t;
int n,q;
int Lg2[500010];
ll a[500010];
ll p[500010];
ll v[500010];
ll st[2][20][500010];
inline ll Query(int l,int r,int op)
{
    int k=Lg2[r-l+1];
    return max(st[op][k][l],st[op][k][r-(1<<k)+1]);
}
inline int ef1(ll x,int R)
{
    int l=R+1,r=n,ans=n;
    while(l<=r)
    {
        int mid=(l+r)>>1;
        if(x-v[R]<Query(R+1,mid,0)) ans=mid,r=mid-1;
        else l=mid+1;
    }
    return ans;
}
inline int ef2(ll x,int L)
{
    int l=1,r=L-1,ans=1;
    while(l<=r)
    {
        int mid=(l+r)>>1;
        if(x+v[L-1]<Query(mid,L-1,1)) ans=mid,l=mid+1;
        else r=mid-1;
    }
    return ans;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&q);
        Lg2[1]=0;
        for(register int i=2;i<=n;i++) Lg2[i]=Lg2[(i>>1)]+1;
        for(register int i=1;i<=n;i++) scanf("%lld",&a[i]);
        for(register int i=1;i<=n;i++) scanf("%lld",&p[i]);
        a[0]=1e18,a[n+1]=1e18;
        for(register int i=1;i<=n;i++) v[i]=v[i-1]+a[i];
        for(register int i=1;i<=n;i++) st[0][0][i]=a[i+1]-v[i],st[1][0][i]=a[i-1]+v[i-1];
        for(register int i=1;i<=19;i++)
            for(register int j=1;j+(1<<i)-1<=n;j++)
                st[0][i][j]=max(st[0][i-1][j],st[0][i-1][j+(1<<(i-1))]),st[1][i][j]=max(st[1][i-1][j],st[1][i-1][j+(1<<(i-1))]);
        for(register int _=1;_<=q;_++)
        {
            ll x,P,R;
            scanf("%lld%lld%lld",&x,&P,&R);
            if(p[n]<P){printf("%lld",x);if(_<q) printf(" ");continue;}
            int l=0,r=0;
            l=upper_bound(p+1,p+n+1,P)-p,r=l-1;
            int op=0;
            while(1)
            {
                if(!op)
                {
                    if(r==n) break;
                    R-=p[r+1]-P,P=p[r+1];
                    if(R<0) break;
                    if(a[r+1]>x)
                    {
                        if(l==1) break;
                        if(a[l-1]>x) break;
                        op^=1;
                        continue;
                    }
                    int pp=0;
                    if(p[n]-P<=R) pp=n;
                    else pp=upper_bound(p+1,p+n+1,R+P)-p-1;
                    int pos=ef1(x,r);
                    if(pp<=pos){x+=v[pp]-v[r],r=pp,P=p[r];break;}
                    x+=v[pos]-v[r],r=pos;
                    if(r==n) break;
                    R-=p[r+1]-P,P=p[r+1];
                    op^=1;
                }
                else
                {
                    if(l==1) break;
                    R-=P-p[l-1],P=p[l-1];
                    if(R<0) break;
                    if(a[l-1]>x)
                    {
                        if(r==n) break;
                        if(a[r+1]>x) break;
                        op^=1;
                        continue;
                    }
                    int pp=0;
                    pp=lower_bound(p+1,p+n+1,P-R)-p;
                    int pos=ef2(x,l);
                    if(pp>=pos){x+=v[l-1]-v[pp-1],l=pp,P=p[l];break;}
                    x+=v[l-1]-v[pos-1],l=pos;
                    if(l==1) break;
                    R-=P-p[l-1],P=p[l-1];
                    op^=1;
                }
            }
            printf("%lld",x);
            if(_<q) printf(" ");
        }
        puts("");
    }
    return 0;
}