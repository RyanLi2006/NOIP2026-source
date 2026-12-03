// brave
#include<bits/stdc++.h>
using namespace std;
namespace FASTIO{
  template<typename T>
  void read(T &x){
    x=0;bool f=1;int ch=getchar();
    for(;!isdigit(ch);ch=getchar())f=ch=='-'?0:f;
    for(; isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);
    x=f?x:-x;
  }
  void read(){}
  template<typename T,typename ...Args>
  void read(T &x,Args &...args){read(x),read(args...);}
}
namespace Solve{
using FASTIO::read;
int cid;
constexpr int N=5e5+5;
using ll=long long;
int n,q;ll a[N],x[N],s[N];
ll f[N][20];
int ask(int l,int r){int k=__lg(r-l+1);return max(f[l][k],f[r-(1<<k)+1][k]);}
void spjC(){
  for(int i=1;i<=n;++i)f[i][0]=a[i]-s[i-1];
  for(int j=1;j<20;++j){
    for(int i=1;i+(1<<j)-1<=n;++i){
      f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
    }
  }
  while(q--){
    ll b,y,w;read(b,y,w);
    int r=upper_bound(x+1,x+n+1,y+w)-x-1;
    if(!r||ask(1,1)>b)printf("%lld ",b);
    else{
      int l=1,mid;
      while(l<r){
        mid=l+r+1>>1;
        if(ask(1,mid)<=b)l=mid;
        else r=mid-1;
      }
      printf("%lld ",b+s[l]);
    }
  }puts("");
}
void work(){
  read(n,q);
  for(int i=1;i<=n;++i)read(a[i]),s[i]=s[i-1]+a[i];
  for(int i=1;i<=n;++i)read(x[i]);
  if(15<=cid&&cid<=17)return spjC();
  while(q--){
    ll b,y,w;read(b,y,w);
    int r=lower_bound(x+1,x+n+1,y)-x;
    if(r==n+1){printf("%lld ",b);continue;}
    int l=r-1;
    while(w>0){
      int len=r-l-1;
      while(w>=x[r]-y&&r<=n&&b-s[l]>=a[r]-s[r-1])++r;
      if(r==n+1)break;w-=2*(x[r]-y);if(w<=0)break;
      while(w>=y-x[l]&&l>0&&b+s[r-1]>=a[l]+s[l])--l;
      if(l==0)break;w-=2*(y-x[l]);if(w<=0)break;
      if(r-l-1==len)break;
    }
    printf("%lld ",b+s[r-1]-s[l]);
  }puts("");
}
int main(){int t;read(cid,t);while(t--)work();return 0;}
}
int main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  return Solve::main();
}