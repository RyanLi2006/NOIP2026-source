#include <bits/stdc++.h>
#define int long long

using namespace std;

const int kMaxN = 20, kM = 1e9 + 7;

int cid, T, n, p, ans, a[kMaxN], pw[kMaxN];
set<vector<short>> st, vis;

void S(vector<short> v) {
  if (st.count(v)) return;
  st.insert(v);
  int mul = 1;
  vector<short> t(n);
  for (int i = 0; i < n; i++) {
    t[i] = (v[i] == -1 ? a[i] : v[i] + 1);
    if (v[i] == -1) (mul *= pw[a[i]]) %= kM;
    else (mul *= pw[v[i] + 1]) %= kM;
  }
  if (!vis.count(t)) {
    vis.insert(t);
    (ans += mul) %= kM;
  }
  for (int l = 0; l < n; l++) {
    for (int r = l; r < n; r++) {
      for (int i = l; i <= r; i++) {
        vector<short> v_ = v;
        fill(v_.begin() + l, v_.begin() + r + 1, i);
        S(v_);
      }
    }
  }
}

signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  for (cin >> cid >> T; T--;) {
    cin >> n >> p;
    for (int i = 0; i < n; i++) cin >> a[i];
    pw[0] = 1;
    for (int i = 1; i <= n; i++) pw[i] = pw[i - 1] * p % kM;
    vector<short> o(n, -1);
    ans = 0;
    st.clear(), vis.clear();
    S(o);
    cout << ans << '\n';
  }
}