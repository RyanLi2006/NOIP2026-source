// bird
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
int cid;
constexpr int N=5005,P=1e9+7;
using ll=long long;
ll pow(ll a,ll b){
  ll c=1;a%=P;
  for(;b;b>>=1,a=a*a%P)if(b&1)c=c*a%P;
  return c;
}
int n,p,a[N];
ll bfs(){
  ll res=0;
  queue<vector<int> >q;set<vector<int> >s;
  q.push(vector<int>(a+1,a+n+1));
  s.insert(vector<int>(a+1,a+n+1));
  while(!q.empty()){
    auto u=q.front();q.pop();
    res=(res+pow(p,accumulate(u.begin(),u.end(),0)))%P;
    for(int i=0;i<n;++i){
      for(int l=0;l<=i;++l){
        for(int r=i;r<n;++r){
          auto v=u;for(int j=l;j<=r;++j)v[j]=i+1;
          if(s.insert(v).second)q.push(v);
        }
      }
    }
  }
  return res;
}
void work(){
  read(n,p);
  for(int i=1;i<=n;++i)read(a[i]);
  printf("%lld\n",bfs());
}
int main(){int t;read(cid,t);while(t--)work();return 0;}
}
int main(){
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
  return Solve::main();
}