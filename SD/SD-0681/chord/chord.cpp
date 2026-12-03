#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
int _, a, b, ans;
vector<int> v;
signed Luogu_UID_947527() {
  cin >> a >> b;
  if (a > b) {
    swap(a, b);
  }
  if (a == b) {
    cout << b << '\n';
    return 0;
  }
  int d = b - a;
  v.clear();
  for (int i = 1; i * i <= d; ++ i) {
    if (d % i) {
      continue;
    }
    v.emplace_back(i);
    if (i * i != d) {
      v.emplace_back(d / i);
    }
  }
  ans = a * b;
  for (int g : v) {
    int k = b % g;
    if (k) {
      k = g - k;
    } 
    ans = min(ans, (a + k) * (b + k) / g);
  }
  cout << ans << '\n';
  return 0;
}
signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  int T = 1;
  cin >> _ >> T;
  while (T --) {
    Luogu_UID_947527();
  }
  return 0;
}

