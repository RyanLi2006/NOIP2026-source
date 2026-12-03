#include <bits/stdc++.h>
using namespace std;

void File(){
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
}

using ll = long long;
const ll INF = 1e18;
ll gcd(ll a, ll b){
  if(!b) return a;
  return gcd(b, a % b);
}
ll lcm(ll a, ll b){
  return 1ll * a * b / (ll)gcd(a, b);
}
void solve(int cid){
  int a, b; cin >> a >> b;
  if(a == b){
    cout << a << '\n';
    return ;
  }
  if(a < b) swap(a, b);
  ll ans = lcm(a, b); int t = a - b;
  for(int x = 1; 1ll * x * x <= (ll)t; x++){
    if(t % x == 0){
      if(x > b) ans = min(ans, lcm(x, a + x - b));
      if(t / x > b) ans = min(ans, lcm(t / x, a + t / x - b));
    }
  }
  ll tmp = 1ll * (b + t - 1) / t * (ll)t;
  ans = min(ans, lcm(tmp, a + tmp - b));
  cout << ans << '\n';
  return ;
}
signed main(){
  File();
  ios::sync_with_stdio(0), cin.tie(0);
  int cid, T; cin >> cid >> T;
  while(T--) solve(cid);
  return 0;
}