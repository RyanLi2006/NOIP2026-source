#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
int a,b;
int wk(int w){//找最小x使(a+x)为w倍数
  int x=0;
  if(a<=w) x=w-a;
  else if(a%w!=0) x=w-a%w;
  return 1ll*(a+x)*(b+x)/w;
}
void solve(){
  cin>>a>>b;
  if(a==b){ cout<<a<<'\n'; return ; }
  if(a>b) swap(a,b);
  int c=b-a,v=sqrt(c),ans=inf;
  for(int i=1;i<=v;i++){
    if(c%i==0) ans=min(ans,wk(i)),ans=min(ans,wk(c/i));
  }
  cout<<ans<<'\n';
  return ;
}
signed main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
  int C,T;cin>>C>>T;
  while(T--) solve();
  return 0;
}
//先不写拍