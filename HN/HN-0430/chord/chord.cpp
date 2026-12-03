#include<bits/stdc++.h>

#define int long long

using namespace std;

int gcd(int a, int b){
  return !b ? a : gcd(b, a % b);
}

int lcm(int a, int b){
  return a / gcd(a, b) * b;
}

int cid, T, x, y;

void solve(){
  cin >> x >> y; if(x > y) swap(x, y);
  if(x == y - 1){ cout << x * y << '\n'; return ; }
  int d = y - x, ans = lcm(x, y);
  for(int i = 1; i * i <= d; i++){
    if(d % i == 0){
      ans = min(ans, lcm((x + i - 1) / i * i, (y + i - 1) / i * i));
      if(d != i * i) ans = min(ans, lcm((x + (d / i) - 1) / (d / i) * (d / i), (y + (d / i) - 1) / (d / i) * (d / i)));
    }
  }
  cout << ans << '\n';
}

signed main(){
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  cin >> cid >> T;
  while(T--) solve();
  return 0;
}
