// bird
#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int N = 5e3 + 3, mod = 1e9 + 7;

int n;

int sp[N], a[N];

ll ans = 0;

map<vector<int>, bool> q;

void dfs(vector<int> x) {
  for (int l = 1; l <= n; l++) {
    for (int r = l; r <= n; r++) {
      for (int s = l; s <= r; s++) {
        vector<int> t = x;
        for (int i = l; i <= r; i++) {
          t[i - 1] = s;
        }
        if (q[t]) continue;
        q[t] = 1;
        dfs(t);
      }
    }
  }
}

ll power(ll x, ll k) {
  ll t = x, anss = 1;
  while (k) {
    if (k & 1) anss = (anss * t) % mod;
    k >>= 1, t = t * t % mod;
  }
  return anss;
}

void Solve() {
  ll pp;
  vector<int>p;
  cin >> n >> pp, ans = 0;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    p.push_back(a[i]);
  }
  q.clear();
  q[p] = 1;
  dfs(p);
  for (auto u : q) {
    int sspp = 0;
    for (auto v : u.first) {
      sspp += v;
    }
    sp[sspp]++;
  }
  for (int i = 0; i <= n * n; i++) {
    ans = (ans + power(pp, i) * sp[i] % mod) % mod;
    sp[i] = 0;
  }
  cout << ans << '\n';
  return ;
}

int main() {
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  int c, t;
  cin >> c >> t;
  while (t--) {
    Solve();
  }
  return 0;
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
