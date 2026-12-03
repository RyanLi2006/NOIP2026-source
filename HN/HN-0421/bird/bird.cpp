#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ull = unsigned long long;

const int kMaxN = 110;
const ll kMod = 1e9 + 7;

ll n, p, cnt[kMaxN], a[kMaxN], b[kMaxN], sum, ans, tot;
pair<ll, ll> seg[kMaxN];
vector<int> v;
map<vector<int>, int> mp;

ll Qpow(ll a, ll b) {
  ll res = 1;
  for (; b; b >>= 1) {
    if (b & 1) {
      res = res * a % kMod;
    }
    a = a * a % kMod;
  }
  return res;
}

void Dfs(int now) {
  if (now == tot + 1) {
    v.clear();
    for (int i = 1; i <= n; ++ i) {
      v.push_back(b[i]);
    }
    if (mp[v]) {
      return;
    }
    mp[v] = 1;
    sum = 0;
    for (int i = 1; i <= n; ++ i) {
      sum += b[i];
    }
    ++ cnt[sum];
    return;
  }
  Dfs(now + 1);
  for (int i = seg[now].first; i <= seg[now].second; ++ i) {
    for (int j = seg[now].first; j <= seg[now].second; ++ j) {
      b[j] = i;
    }
    Dfs(now + 1);
  }
}

int main() {
  freopen("bird.in", "r", stdin);

  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, t;
  for (cin >> c >> t; t; -- t) {
    cin >> n >> p, ans = tot = 0;
    mp.clear();
    for (int i = 1; i <= n; ++ i) {
      cin >> a[i], b[i] = a[i];
    }
    for (int i = 1; i <= n; ++ i) {
      for (int j = i + 1; j <= n; ++ j) {
        seg[++ tot].first = i, seg[tot].second = j;
      }
    }
    do {
      fill(cnt, cnt + n * n + 1, 0);
      Dfs(1);
    } while (next_permutation(seg + 1, seg + tot + 1));
    for (int i = 0; i <= n * n; ++ i) {
      ans = (ans + cnt[i] * Qpow(p, i) % kMod);
    }
    cout << ans << '\n';
  }
  return 0;
}

// I do not know how to Solve T2 in O(q log n), although I have proofed Little Z can not turn above log2(n) times.
// OI(2021.9-2026.11)
// ad astra per aspera
