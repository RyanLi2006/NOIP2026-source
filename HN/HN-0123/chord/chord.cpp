#include <bits/stdc++.h>
#define ll unsigned long long

using namespace std;

int c, t, a, b;

inline ll gcd(ll a, ll b){
  return !b ? a : gcd(b, a % b);
}

inline void Solve(){
  cin >> a >> b;
  if(a > b){
    swap(a, b);
  }
  int v = b - a;
  if(!v){
    cout << a << '\n';
    return;
  }
  if(v < a){
    ll ans = 1ll * a / gcd(a, b) * b;
    for(ll i = 1; (v <= 10000 ? i * i <= v : i <= v); i++){
      if(v % i){
        continue;
      }
      ll a2 = 1ll * v * i, p = a2, b2 = b - a + p;
      if(a2 < a){
        continue;
      }
      //cout << a2 << ' ' << b2 << ' ' << a2 / gcd(a2, b2) * b2 << '\n';
      ans = min(ans, a2 / gcd(a2, b2) * b2);
    }
    cout << ans << '\n';
  }else{
    ll ans = 1ll * a / gcd(a, b) * b;
    for(ll i = 1; i * i <= v; i++){
      if(v % i == 0){
        int val = v / i, x = v - val;
        //ans = min(ans, 1ll * (a + x) / gcd(a + x, b + x) * (b + x));
        if(v - a - x >= 0){
          ans = min(ans, 2ull * v - x);
          //break; //p - x = val, x = p - val
          //cout << val << ' ';
        }
        x = v - i;
        //ans = min(ans, 1ll * (a + x) / gcd(a + x, b + x) * (b + x));
        if(v - a - x >= 0){
          ans = min(ans, 2ull * v - x);
          //cout << x << ' ';
        }
      }
    }
    cout << ans << '\n';
  }
}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin >> c >> t;
  /*ll xx = 99999990, aa = 900000001, bb = 999999991, ans = 10999998900, ans2 = LLONG_MAX, ansx = 0, anss = 99999899;
  for(int x = 0; x <= 100000000; x++){
    ll val = 1ll * (aa + x) / gcd(aa + x, bb + x) * (bb + x);
    if(val <= ans2){
      ans2 = val;
      ansx = x;
    }
  }
  ll p = aa + anss, a2 = p, b2 = bb + p - aa;
  cout << a2 << ' ' << b2 << ' ' << a2 / gcd(a2, b2) * b2;*/
  while(t--){
    Solve();
  }
  return 0;
}
//b = a + p, p = b - a
//b2 = a + p + (p - a - x) = 2p - x, a2 = a + (p - a - x) = p - x
//(2p - x) % (p - x) == 0
//p % (p - x) == 0
//a2 = c * p, b2 = d * p
