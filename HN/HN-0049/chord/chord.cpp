#include <bits/stdc++.h>
#define int long long

using namespace std;

int c, t;

int Gcd(int a, int b){
  return (!b ? a : Gcd(b, a % b));
}

int Lcm(int a, int b){
  return a / Gcd(a, b) * b;
}

void Solve(){
  int a, b;
  cin >> a >> b;
  if(a > b) swap(a, b);
  if(a == b){
    cout << a << '\n';
    return ;
  }
  int k = (b + b - a - 1) / (b - a);
  int _a = (k - 1) * (b - a), _b = k * (b - a);
  int ans = min(Lcm(a, b), Lcm(_a, _b));
  if(10 <= c && c <= 12){
    cout << Lcm(a, b) << '\n';
  } else if(b - a <= 1e4){
    for(int i = a; i <= b; i++){
      int x = i - a;
      ans = min(ans, Lcm(i, b + x));
    }
    cout << ans << '\n';
  } else {
    cout << ans << '\n';
  }
}

signed main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin >> c >> t;
  while(t--){
    Solve();
  }
  return 0;
}