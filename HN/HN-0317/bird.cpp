#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;

#define ALL(x) begin(x), end(x)
#define SZ(x) (int)(x).size()

#ifdef LOCAL
template <typename... T>
void Debug(const T &...t) {
  ((cerr << " " << t), ...);
  cerr << "\n";
}

#define DBG(...) cerr << "[" << #__VA_ARGS__ << "]:", Debug(__VA_ARGS__)
#else
#define DBG(...) ((void)0)
#endif

const int kN = 5010, kMod = 1e9 + 7;
int n, p, a[kN], b[kN];
bool cov[kN];

bool Valid() {
  for (int i = 1; i <= n; i++) cov[i] = false;
  queue<int> que;
  for (int i = 1; i <= n; i++)
    if (a[i] != b[i]) que.push(i);
  while (SZ(que)) {
    int i = que.front();
    que.pop();
    int l = i, r = b[i];
    if (l > r) swap(l, r);
    for (int j = l; j <= r; j++)
      if (!cov[j]) cov[j] = true, que.push(j);
  }

  for (int i = 1; i <= n; i++)
    if (b[i] == 0 && (a[i] != 0 || cov[i])) return false;

  for (int i = 1; i <= n; i++)
    for (int j = i + 1; j <= n; j++)
      if (cov[i] && cov[j] && b[i] >= j && b[j] <= i) return false;
  return true;
}

int ans;

void Dfs(int i) {
  if (i > n) {
    if (Valid()) {
      // for (int i = 1; i <= n; i++) cerr << b[i] << " \n"[i == n];
      int val = 1;
      for (int i = 1; i <= n; i++)
        for (int j = 1; j <= b[i]; j++) val = (ll)val * p % kMod;
      ans = (ans + val) % kMod;
    }
    return;
  }
  for (int j = 0; j <= n; j++) b[i] = j, Dfs(i + 1);
}

void Solve() {
  cin >> n >> p;
  for (int i = 1; i <= n; i++) cin >> a[i];
  ans = 0;
  Dfs(1);
  cout << ans << "\n";
}

int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);

  cin.tie(nullptr)->sync_with_stdio(false);

  int c, t;
  cin >> c >> t;
  while (t--) Solve();
}