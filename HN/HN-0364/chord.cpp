#include <bits/stdc++.h>
using namespace std;

#define int long long

int c, a, b;

int g(int x, int y){
  if(x > y) swap(x, y);
  if(y % x == 0) return x;
  return g(y % x, x);
}

void solve(){ cin >> a >> b;
  if(a == b){
    cout << a << '\n'; return;
  }
  if(a > b) swap(a, b);
  int mn = a * b / g(a, b);
  int val = b - a;
  for(int i = 1; i * i <= val; i ++){
    if(val % i == 0){
      int x = (a + i - 1) / i * i - a;
      mn = min(mn, (a + x) / g(a + x, b + x) * (b + x));
      // cerr << x << ' ' << (a + x) * (b + x) / g(a + x, b + x) << '\n';
      if(i * i == val) continue;
      x = (a + val / i - 1) / (val / i) * (val / i) - a;
      mn = min(mn, (a + x) / g(a + x, b + x) * (b + x));
      // cerr << x << ' ' << (a + x) * (b + x) / g(a + x, b + x) << '\n';
    }
  }
  cout << mn << '\n';
}

signed main(){
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);

  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  int T = 1; cin >> c >> T;
  while(T --) solve();
}