#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int c, T, lt;
vector <ll> p, v, cnt;
bool vis[100005];
ll a, b, ans, d1;

void DFS (int cur) {
  if (cur == lt) {
    ll t = a % d1;
    ll a1 = a + (d1 - t) % d1;
    ll b1 = b + (d1 - t) % d1;
    ans = min (ans, a1 * b1 / d1);
    return ;
  }
  
  ll rec = d1;
  DFS (cur + 1);
  for (int i = 1; i <= cnt[cur]; ++i) {
    d1 *= v[cur];
    DFS (cur + 1);
  }
  d1 = rec;
}

int main () {
  freopen ("chord.in", "r", stdin);
  freopen ("chord.out", "w", stdout);
  cin.tie (0)->sync_with_stdio (0);

  vis[1] = 1;
  for (ll i = 2; i <= 100000; ++i) {
    if (!vis[i]) {
      p.push_back (i);
      for (ll j = i * i; j <= 100000; j += i) {
        vis[j] = 1;
      }
    }
  }

  for (cin >> c >> T; T--; ) {
    cin >> a >> b;

    if (a < b) swap (a, b);
    ll d = a - b;
    if (d == 0) {
      cout << a << '\n';
      continue;
    }

    lt = 0;
    v.clear (), cnt.clear ();
    for (ll i : p) {
      if (d % i == 0) {
        v.push_back (i), cnt.push_back (0);
        for (; d % i == 0; ) {
          d /= i;
          ++cnt[lt];
        }
        ++lt;
      }
    }
    if (d != 1) {
      v.push_back (d), cnt.push_back (1);
      ++lt;
    }

    d1 = 1, ans = a * b;
    DFS (0);

    cout << ans << '\n';
  }
  return 0;
}