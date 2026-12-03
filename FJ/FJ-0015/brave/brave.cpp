#include<bits/stdc++.h>
#define endl '\n'
#define N 500006
using namespace std;
using i64=long long;
int n,q,a[N],p[N];
i64 sum[N],r_val[N],l_val[N];
template <class T> inline T read()
{
  T ret=0; int f=0; char ch=getchar();
  for(;(ch<'0'||ch>'9')&&ch!='-';ch=getchar());
  if(ch=='-')f=1,ch=getchar();
  for(;ch>='0'&&ch<='9';ch=getchar())ret=ret*10+(ch^48);
  return f?-ret:ret;
}
template <class T> inline void write(T x)
{
  if(x<10)putchar(x^48);
  else write(x/10),putchar((x%10)^48);
}
struct ST_table {
  int lg[N];
  i64 f[19][N];
  void build(i64 *arr)
  {
    for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
    for(int i=1;i<=n;i++)f[0][i]=arr[i];
    for(int i=1;i<19;i++)
      for(int j=1;j+(1<<i)-1<=n;j++)
        f[i][j]=min(f[i-1][j],f[i-1][j+(1<<i-1)]);
  }
  inline i64 query(int l,int r)
  {
    int k=lg[r-l+1];
    return min(f[k][l],f[k][r-(1<<k)+1]);
  }
} st_l,st_r;
void solve()
{
  n=read<int>(),q=read<int>();
  for(int i=1;i<=n;i++)a[i]=read<int>(),sum[i]=sum[i-1]+a[i];
  for(int i=1;i<=n;i++)p[i]=read<int>();
  for(int i=1;i<=n;i++)r_val[i]=sum[i-1]-a[i],l_val[i]=-sum[i]-a[i];
  st_r.build(r_val),st_l.build(l_val);
  for(int _=1;_<=q;_++)
  {
    int b=read<int>(),y=read<int>(); i64 R=read<i64>();
    if(y>p[n]) {write(b),putchar(" \n"[_==q]); continue;}
    int k=upper_bound(p+1,p+1+n,y)-p;
    if(p[k]-y>R) {write(b),putchar(" \n"[_==q]); continue;}
    int l=k,r=k,dir=0; i64 dis=p[k]-y,ans=b+a[k];
    if(b<a[k])
    {
      if(k==1||b<a[k-1]||dis+p[k]-p[k-1]>R) {write(b),putchar(" \n"[_==q]); continue;}
      l=r=k-1,dir=1,dis+=p[k]-p[k-1],ans=b+a[k-1];
    }
    if(dir==0&&r==n) {write(ans),putchar(" \n"[_==q]); continue;}
    if(dir==0&&ans<a[r+1])
    {
      if(dis+2ll*(p[r+1]-p[r])>=R) {write(ans),putchar(" \n"[_==q]); continue;}
      dis+=2ll*(p[r+1]-p[r]),dir=1;
    }
    if(dir==1&&l==1) {write(ans),putchar(" \n"[_==q]); continue;}
    if(dir==1&&ans<a[l-1])
    {
      if(dis+2ll*(p[l]-p[l-1])>=R) {write(ans),putchar(" \n"[_==q]); continue;}
      dis+=2ll*(p[l]-p[l-1]),dir=0;
    }
    for(;;)
    {
      if(dis+p[r]-p[l]>=R)break;
      if(!dir)
      {
        if(r==n||a[r+1]>ans)break;
        int lb=r+1,rb=n,res=n+1;
        while(lb<=rb)
        {
          int mid=lb+rb>>1;
          if(st_r.query(r+1,mid)<sum[r]-ans)res=mid,rb=mid-1;
          else lb=mid+1;
        }
        res--;
        if(dis+p[res]-p[l]>=R)
        {
          int lst=upper_bound(p+1,p+1+n,p[l]+R-dis)-p-1;
          if(lst>r)ans+=sum[lst]-sum[r];
          break;
        }
        ans+=sum[res]-sum[r]; if(res==n)break;
        dis+=p[res]-p[l]+2ll*(p[res+1]-p[res]); if(dis>R)break;
        r=res,dir=1;
      } else {
        if(l==1||a[l-1]>ans)break;
        int lb=1,rb=l-1,res=0;
        while(lb<=rb)
        {
          int mid=lb+rb>>1;
          if(st_l.query(mid,l-1)<-sum[l-1]-ans)res=mid,lb=mid+1;
          else rb=mid-1;
        }
        res++;
        if(dis+p[r]-p[res]>=R)
        {
          int lst=lower_bound(p+1,p+1+n,p[r]-R+dis)-p;
          if(lst<l)ans+=sum[l-1]-sum[lst-1];
          break;
        }
        ans+=sum[l-1]-sum[res-1]; if(res==1)break;
        dis+=p[r]-p[res]+2ll*(p[res]-p[res-1]); if(dis>R)break;
        l=res,dir=0;
      }
    }
    write(ans),putchar(" \n"[_==q]);
  }
}
main()
{
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  read<int>(); int T=read<int>();
  while(T--)solve();
  return 0;
}
