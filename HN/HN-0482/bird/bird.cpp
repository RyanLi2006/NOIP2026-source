#include <bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define mkp(x, y) make_pair(x, y)
using namespace std;
using LL = long long;
using Pii = pair<int, int>;
using Arr = array<int, 3>;

bool BEG;

const int kMaxN = 505, kMaxV = 7e6 + 5, kMod = 1e9 + 7;

int T, n, p, ans, pw[kMaxN], a[kMaxN];
bool vis[kMaxV];

bool END;

void Dfs() {
  int val = 0, sum = 0;
  for(int i = 1; i <= n; i++) {
    val = val * 10 + a[i], sum += a[i];
  }
  if(vis[val]) {
    return ;
  }
  vis[val] = 1, ans = (ans + pw[sum]) % kMod;
  vector<int> b(n + 1);
  for(int i = 1; i <= n; i++) {
    for(int l = 1; l <= i; l++) {
      for(int r = i; r <= n; r++) {
        for(int j = l; j <= r; j++) {
          b[j] = a[j], a[j] = i;
        }
        Dfs();
        for(int j = l; j <= r; j++) {
          a[j] = b[j];
        }
      }
    }
  }
}

int Get_ans() {
  cin >> n >> p;
  pw[0] = 1;
  for(int i = 1; i <= n * n; i++) {
    pw[i] = pw[i - 1] * p % kMod;
  }
  for(int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  fill(vis, vis + (int)7e6, 0);
  ans = 0, Dfs();
  return ans;
}

signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for(cin >> T >> T; T--; ) {
    cout << Get_ans() << "\n";
  }
  #ifdef DEBUG
  cerr << clock() * 1000 / CLOCKS_PER_SEC << "ms " << abs((intptr_t)&BEG - (intptr_t)&END) / 1024.0 << "KB\n";
  #endif
  return 0;
}
// Is there any brute force points that we can gain easily?
// what can i say 真的后面有可做分吗？ 208 遗憾离场