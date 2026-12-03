#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
using ll=long long;
const ll INF=4e18;
int c,t;
ll a,b;
int main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0),cout.tie(0);
  cin>>c>>t;
  while(t--){
    cin>>a>>b;
    if(a==b){
      cout<<a<<'\n';
      continue;
    }else if(a>b) swap(a,b);
    ll c=b-a;
    if(c==1){
      cout<<a*b<<'\n';
      continue;
    }
    ll ans=a*b;;
    for(int d=1;d<=sqrt(c);d++){
      if(c%d!=0) continue;
      ll x=((a+d-1)/d)*d-a;
      ans=min(ans,(a+x)*(b+x)/d);
      if(c/d==d) continue;
      ll d2=c/d;
      ll x2=((a+d2-1)/d2)*d2-a;
      ans=min(ans,(a+x2)*(b+x2)/d2);
    }
    cout<<ans<<'\n';
  }
  cout.flush();
  fclose(stdin);
  fclose(stdout);
  return 0;
}