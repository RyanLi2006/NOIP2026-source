#include<bits/stdc++.h>

using namespace std;
using E=long long;
const E mod=1e9+7;
void add(E &t,E x){
  t=(t+x)%mod;
}

E n,p;
vector<E> a,b,bs;

int chk0(){
  for(int i=1; i<=n; i++){
    for(int j=i+1; j<=n; j++){
      if(b[i]>=j&&b[j]<=i) return 0;
    }
  }
  return 1;
}

int chk(){

  auto c=b;
  while(1){
    auto backUp=c;
    for(int i=1; i<=n; i++){
      if(c[i]>0){
        int flag=0,fg=0;
        if(c[i]<=i){
          for(int j=c[i]; j<=i; j++){
            if(c[j]==-1||c[j]==c[i]) continue;
            fg=1;
            break;
          }
          if(!fg) flag=1;
        }
        if(i<=c[i]){
          fg=0;
          for(int j=i; j<=c[i]; j++){
            if(c[j]==-1||c[j]==c[i]) continue;
            fg=1;
            break;
          }
          if(!fg) flag=1;
        }
        if(flag){
          int tmp=c[i];
          for(int j=i; j<=tmp; j++){
            c[j]=-1;
          }
          for(int j=tmp; j<=i; j++){
            c[j]=-1;
          }
        }
      }
    }
    if(c==backUp) break;
  }
  for(int i=1; i<=n; i++){
    if(c[i]>0&&c[i]!=a[i]) return 0;
  }
  return 1;
}

E ans;
void dfs(int u){
  if(u==n+1){
    /*
    if(chk()!=chk0()){
      cerr<<"ee ";
      for(int i=1; i<=n; i++){
        cerr<<b[i]<<' ';
      }
      cerr<<endl;
    }
    */
    if(chk()){
      E now=1;
      for(int i=1; i<=n; i++){
        now=now*bs[b[i]]%mod;
      }
      add(ans,now);
    }
    return ;
  }
  for(int i=(a[u]?1:0); i<=n; i++){
    b[u]=i;
    dfs(u+1);
  }
}

void ZHM0725(){

  cin>>n>>p;
  a=b=bs=vector<E>(n+1);
  bs[0]=1;
  for(int i=1; i<=n; i++){
    cin>>a[i];
    bs[i]=bs[i-1]*p%mod;
  }

  ans=0;
  dfs(1);
  cout<<ans<<'\n';

}

int main(){

  freopen("bird.in","r",stdin); freopen("bird.out","w",stdout);

  cin.tie(0),cout.tie(0)->sync_with_stdio(false);

  int NineSuns,User10086;
  cin>>User10086>>NineSuns;
  while(NineSuns--) ZHM0725();

  return 0;
}

/*

0 3
1 2
0
2 2
0 0
3 1
0 0 0

16 334165988
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0

2026/11/28 QWQ
GL&HF

*/

