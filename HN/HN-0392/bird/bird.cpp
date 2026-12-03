#include <bits/stdc++.h>
#define int long long

using namespace std;

const int kMaxN = 5010, kMod = 1e9 + 7;

int dp[kMaxN], fac[kMaxN], cc, t, n, p, ans;
vector<int> a;
map<vector<int>, bool> mp;

void D(vector<int> a) {
  if (mp[a]) {
    return;
  }
  mp[a] = 1;
  int res = 1;
  for (int i : a) {
    res = res * fac[i] % kMod;
  }
  ans = (ans + res) % kMod;
  for (int i = 1; i <= n; i++) {
    vector<int> b = a;
    for (int j = i; j; j--) {
      b[j - 1] = i;
      D(b);
      for (int k = i + 1; k <= n; k++) {
        b[k - 1] = i;
        D(b);
      }
      for (int k = i + 1; k <= n; k++) {
        b[k - 1] = a[k - 1];
      }
    }
  }
}

signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  for (cin >> cc >> t; t--; ans = 0) {
    cin >> n >> p, a.clear(), fac[0] = 1;
    for (int i = 1, x; i <= n; i++) {
      cin >> x, a.push_back(x), fac[i] = fac[i - 1] * p % kMod;
    }
    D(a);
    cout << ans << '\n';
  }
  return 0;
}