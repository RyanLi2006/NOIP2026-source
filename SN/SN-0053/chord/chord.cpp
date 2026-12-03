#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

vector<i64> vec;

i64 lcm(i64 x, i64 y) {
  return x / __gcd(x, y) * y;
}

void solve() {
  i64 a, b; cin >> a >> b;
  if (a == b) return cout << a << '\n', void();
  if (a > b) swap(a, b);
  i64 dt = b - a, x = 0;
  if (dt < a) x = ((a - 1) / dt + 1) * dt - a;
  else if (a < dt) {
    vec.clear();
    for (i64 i = 1; i * i <= dt; ++i)
      if (dt % i == 0) {
        vec.push_back(i);
        if (i * i != dt) vec.push_back(dt / i);
      }
    sort(vec.begin(), vec.end()),
    x = (*lower_bound(vec.begin(), vec.end(), a)) - a;
  }
  cout << min(lcm(a, b), lcm(a + x, b + x)) << '\n';
}

int main() {
  freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
  
  ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
  
  vec.reserve(40000);
  int testpoint, T; cin >> testpoint >> T;
  for (int sampleid = 1; sampleid <= T; ++sampleid) solve();
  return 0;
}
