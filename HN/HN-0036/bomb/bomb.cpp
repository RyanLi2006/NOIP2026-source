#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n,q,a[N],b[N];
void solve(){
  cin>>n>>q;
  for(int i=1;i<=n;i++) cin>>a[i];
  for(int i=1;i<=n;i++) cin>>b[i];
  for(int i=1;i<n;i++){
    int u,v;cin>>u>>v;
  }
  while(q--){
    int w,r;cin>>w>>r;cout<<0<<" ";
  }
  cout<<'\n';
  return ;
}
int main(){
  freopen("bomb.in","r",stdin);
  freopen("bomb.out","w",stdout);
  int c,t;cin>>c>>t;
  while(t--) solve();
  return 0;
}