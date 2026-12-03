#include <bits/stdc++.h>
#define File(x) freopen(x".in", "r" , stdin), freopen(x".out", "w", stdout)
#define rep(i, l, r) for (int i = (l), i##END = (r); i <= i##END; ++ i)
#define dwn(i, l, r) for (int i = (l), i##END = (r); i >= i##END; -- i)
using namespace std; typedef long long i64;

namespace Chord{
  int a, b;
  void main(){
    cin >> a >> b;
    if (a > b) swap(a, b);
    if (a == b) return cout << a << '\n', void();
    vector<int> fac;
    for (int i = 1; i * i <= b - a; ++ i) if ((b - a) % i == 0){
      fac.push_back(i);
      if (i * i != b - a)
        fac.push_back((b - a) / i);
    }
    i64 ans = 1e18;
    for (int d : fac){
      int x = (a % d == 0 ? 0 : d - a % d);
      ans = min(ans, 1ll * (a + x) * (b + x) / d);
    }
    cout << ans << '\n';
  }
}

int main(){
  File("chord");
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int id, T = 1; cin >> id >> T;
  while (T --) Chord :: main();
  return 0;
}