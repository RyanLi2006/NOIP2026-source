#include <bits/stdc++.h>

using namespace std;
using ll=long long;

const int kMaxN=5100,mod=1e9+7;

int n,a[10],ans;
bool v[10];

void dfs(int x){
  if(x>n){
    fill(v,v+n+1,0);
    for(int i=1;i<=n;i++){
      for(int j=1;j<=n;j++){
        bool F=1;
        for(int k=min(j,a[j]);k<=max(j,a[j]);k++){
          F&=v[k]||a[k]==a[j];
        }
        if(F){
          for(int k=min(j,a[j]);k<=max(j,a[j]);k++){
          v[k]=1;
        }
        }
      }
    }
    bool F=1;for(int i=1;i<=n;i++){F&=v[i];}ans+=F;
  }else{
    for(int i=1;i<=n;i++){
      a[x]=i;dfs(x+1);
    }
  }
}

int main(){
  // freopen("bird.in","r",stdin);
  // freopen("bird.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0);
  cin>>n;
  dfs(1);cout<<ans;
  return 0;
}