#include <bits/stdc++.h>
using namespace std;
long long cid,t,n,q,a[500001],x[500001],pa[500001],pmb[500001],sa[500001],smb[500001],b,y,r,lm=0,rm=0,lp=0,rp=0;
struct sparse_table
{
    long long mx[500001][21];
    void build(long long a[])
    {
        for(int i=1;i<=n;i++)mx[i][0]=a[i];
        for(int j=1;j<=20;j++)
            for(int i=1;i+(1<<j)-1<=n;i++)
                mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
    }
    long long query(long long l,long long r)
    {
        long long k=__lg(r-l+1);
        return max(mx[l][k],mx[r-(1<<k)+1][k]);
    }
}p,s;
long long solve(long long b,long long y,long long r,long long fc)
{
    if(r<=0)return b;
    if(y>=x[n]&&fc==1)return b;
    if(y<=x[1]&&fc==-1)return b;
    long long nxt=lower_bound(x+1,x+n+1,y)-x;
    if(fc==1&&x[nxt]<=y)nxt++;
    if(fc==-1&&x[nxt]>=y)nxt--;
    if(fc==1)
       {
       long long ll=nxt,rr=n,ans=n+1;
       while(ll<=rr)
          {
          long long mid=(ll+rr)>>1;
          if(p.query(nxt,mid)>b-pa[nxt-1])ans=mid,rr=mid-1;
          else ll=mid+1;
          }
       if(ans==n+1&&r>=x[n]-y)return b+pa[n]-pa[nxt-1];
       if(ans!=n+1&&r>=x[ans]-y)
           {
           if(rp==x[ans])return b;
           rm=x[ans]-1,rp=x[ans];
           return solve(b+pa[ans-1]-pa[nxt-1],lm,r-(x[ans]-y)-(x[ans]-lm),-1);
           }
       long long d=upper_bound(x+nxt,x+n+1,y+r)-x;
       return b+pa[d-1]-pa[nxt-1];
       }
    if(fc==-1)
       {
       long long ll=1,rr=nxt,ans=0;
       while(ll<=rr)
          {
          long long mid=(ll+rr)>>1;
          if(s.query(mid,nxt)>b-sa[nxt+1])ans=mid,ll=mid+1;
          else rr=mid-1;
          }
       if(ans==0&&r>=y-x[1])return b+pa[nxt];
       if(ans!=0&&r>=y-x[ans])
           {
           if(lp==x[ans])return b;
           lm=x[ans]+1,lp=x[ans];
           return solve(b+pa[nxt]-pa[ans],rm,r-(y-x[ans])-(rm-x[ans]),1);
           }
       long long d=lower_bound(x+1,x+nxt+1,y-r)-x;
       return b+pa[nxt]-pa[d-1];
       }
    return -1;
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&cid,&t);
    while(t--)
       {
       scanf("%lld%lld",&n,&q);
       for(int i=1;i<=n;i++)scanf("%lld",&a[i]),pa[i]=pa[i-1]+a[i],pmb[i]=a[i]-pa[i-1];
       sa[n]=a[n],smb[n]=a[n];
       for(int i=n-1;i>=1;i--)sa[i]=sa[i+1]+a[i],smb[i]=a[i]-sa[i+1];
       p.build(pmb),s.build(smb);
       for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
       while(q--)scanf("%lld%lld%lld",&b,&y,&r),lm=rm=lp=rp=y,printf("%lld ",solve(b,y,r,1));
       printf("\n");
       }
    return 0;
}
