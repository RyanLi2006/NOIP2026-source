// bomb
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
constexpr int N=2e5+5;
using ll=long long;
int to[N<<1],nxt[N<<1],h[N],cnt;
void add(int u,int v){to[++cnt]=v,nxt[cnt]=h[u],h[u]=cnt;}
int n,q;ll a[N],b[N],pre[N],suf[N],c[N];
void dfs(int u,int dad){
  for(int e=h[u];e;e=nxt[e]){
    int v=to[e];if(v==dad)continue;
    dfs(v,u);
  }
}
void work(){
  read(n,q);
  for(int i=1;i<=n;++i)read(a[i],b[i]);
  for(int i=1;i<n;++i){
    int u,v;read(u,v);
    add(u,v),add(v,u);
  }
  pre[0]=0;for(int i=1;i<=n;++i)pre[i]=min(b[i],a[i]+pre[i-1]);
  suf[n+1]=0;for(int i=n;i>=1;--i)suf[i]=min(b[i],a[i]+suf[i+1]);
  copy(b+1,b+n+1,c+1);sort(c+1,c+n+1);
  while(q--){
    int w,r;read(w,r);
    if(w>=2*(n-1))printf("0 ");
    else printf("%lld ",w<=n-1?c[n-w-1]:0);
  }puts("");
}
int main(){int t;read(cid,t);while(t--)work();return 0;}
}
int main(){
  freopen("bomb.in","r",stdin);
  freopen("bomb.out","w",stdout);
  return Solve::main();
}