/*
注意到，a 与 b 的绝对差 d 永远不变。
因此，gcd(a,b) 永远是 d 的因数。
枚举 d 的因数 i，另新的 a 和 b 都是 i 的倍数，取 lcm(a,b) 的最小值即可。
时间复杂度为 O(t*sqrt(V))，其中 V 表示值域。
*/
#include <iostream>
#include <algorithm>
using namespace std;
#define ll long long
// bool space_st;
ll a,b;
ll lcm(ll a,ll b) {return a/__gcd(a,b)*b;}
ll f(ll i,ll a,ll b) {
  if(a%i!=0) a=(a/i+1)*i;
  if(b%i!=0) b=(b/i+1)*i;
  return lcm(a,b);
}
void solve() {
  cin>>a>>b;
  if(a>b) swap(a,b);
  ll d=b-a,ans=lcm(a,b);
  for(ll i=1;i*i<=d;i++)if(d%i==0) ans=min({ans,f(i,a,b),f(d/i,a,b)});
  cout<<ans<<'\n';
}
// bool space_ed;
int main() {
  // clock_t time_st=clock();
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0); cout.tie(0);
  int c,t; cin>>c>>t;
  while(t--) solve();
  // clock_t time_ed=clock();
  // cerr<<(&space_ed-&space_st)/1024.0/1024.0<<'\n';
  // cerr<<1000.0*(time_ed-time_st)/CLOCKS_PER_SEC<<'\n';
  return 0;
}