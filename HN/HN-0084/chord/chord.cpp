// chord
#include<bits/stdc++.h>
using namespace std;
#define debug(...) fprintf(stderr,__VA_ARGS__)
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
using ll=long long;
ll a,b,ans;
vector<pair<ll,int> >p;
void dfs(int i,ll d){
  if(i>=p.size()){
    ll x=(b+d-1)/d*d-b;
    ans=min(ans,(a+x)/d*(b+x));
    return;
  }dfs(i+1,d);
  for(int j=1;j<=p[i].second;++j){d*=p[i].first;dfs(i+1,d);}
}
void work(){
  read(a,b);if(a<b)swap(a,b);ll x=a-b;
  if(x==0){printf("%lld\n",a);return;}
  if(x==1){printf("%lld\n",a*b);return;}
  p.clear();ans=1e18;
  for(int i=2;i*i<=x;++i){
    if(x%i==0){
      int cnt=0;
      while(x%i==0)x/=i,++cnt;
      p.emplace_back(i,cnt);
    }
  }
  if(x>1)p.emplace_back(x,1);
  dfs(0,1);printf("%lld\n",ans);
}
int main(){int c,t;read(c,t);while(t--)work();return 0;}
}
int main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  return Solve::main();
}