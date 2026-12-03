#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=1e9+7;
int n,p,a[N],b[N],ans;
int ksm(int a,int b){
  int ans=1;
  while(b){
    if(b&1) ans=1ll*ans*a%mod;
    a=1ll*a*a%mod;
    b>>=1;
  }
  return ans;
}
void add(int &x,int y){
  x+=y;
  if(x>=mod) x-=mod;
  return ;
}
namespace bl{
  unordered_map<int,bool>mp;
  void wk(){
    for(int i=1;i<=n;i++){
      if(b[i]){
        for(int j=min(i,b[i]);j<=max(i,b[i]);j++){
          if(!b[j]) return ;
        }
      }
      if(b[i]<i){
        for(int j=b[i];j<i;j++){
          if(b[j]>=i) return ;
        }
      }
    }
    int s=0,v=0;
    for(int i=1;i<=n;i++){
      int w=(!b[i]?a[i]:b[i]);
      v=v*10+w,s+=w;
    }
    if(mp.find(v)==mp.end()) mp[v]=1,add(ans,ksm(p,s));
    return ;
  }//不存在左右交叉即可
  void dfs(int x){
    if(x==n+1){ wk(); return ; }
    for(int i=0;i<=n;i++) b[x]=i,dfs(x+1);//b[x]=0表示不被覆盖
    return ;
  }
  void main(){
    mp.clear(),ans=0,dfs(1),cout<<ans<<'\n';
    return ;
  }
} 
void solve(){
  cin>>n>>p;
  for(int i=1;i<=n;i++) cin>>a[i];
  if(n<=6) bl::main();
  else cout<<0<<'\n';
  return ;
}
int main(){
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
  int c,t;cin>>c>>t;
  while(t--) solve();
  return 0;
}