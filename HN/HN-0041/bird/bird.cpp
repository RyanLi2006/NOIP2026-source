#include <bits/stdc++.h>
#define _1 (__int128)1

using namespace std;
using ll = long long;
using pii = pair<int, int>;

void FileIO (string s) {
  freopen((s + ".in").c_str(), "r", stdin);
  freopen((s + ".out").c_str(), "w", stdout);
}

const int N = 5010, mod = 1e9 + 7;

int TestID, TestCase, n, p, a[N], b[N], cnt[N], vis[N], ans, col[N];
pii t[N];
bool flag[N];

int qmod (int x, int y) {
  int ret = 1;
  while (y) ret = ((y & 1) ? 1ll * ret * x % mod : ret), x = 1ll * x * x % mod, y >>= 1;
  return ret;
}

void Do (int i) {
  t[b[i]].first = min({b[i], i, t[b[i]].first}), t[b[i]].second = max({b[i], i, t[b[i]].second});
}

void dfs (int x) {
  if (x == n + 1) {
    for (int i = 1; i <= n; i++) flag[i] = cnt[i] = 0, t[i] = {n + 1, 0};
    for (int i = 1; i <= n; i++)
      if (b[i] && b[i] != a[i]) 
        Do(i);
    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= n; j++) vis[j] = 0;
      for (int j = 1; j <= n; j++) 
        if (t[i].second)
          vis[t[i].first]++, vis[t[i].second + 1]--;
      for (int j = 1; j <= n; j++) {
        vis[j] += vis[j - 1];
        if (vis[j] && a[i] == b[i] && !flag[i]) {
          if (!b[i]) return ;
          flag[i] = 1, Do(i);
          break;
        }
      }
    }
    for (int i = 1; i <= n; i++)
      if (b[i] && (b[i] != a[i] || flag[i]))
        cnt[b[i]]++;
    for (int i = 1; i <= n; i++) flag[i] = 0, col[i] = a[i];
    for (int i = 1; i <= n; i++) {
      int mx = -1, id;
      for (int j = 1; j <= n; j++)
        if (t[j].second && !flag[j] && (t[j].second - t[j].first > mx || (t[j].second - t[j].first == mx && cnt[j] < cnt[id])))
          mx = t[j].second - t[j].first, id = j;
      if (mx != -1) {
        flag[id] = 1;
        for (int j = t[id].first; j <= t[id].second; j++) col[j] = id;
      }
    }
    for (int i = 1; i <= n; i++) 
      if (col[i] != b[i]) {
        // for (int i = 1; i <= n; i++) cout << t[i].first << ' ' << t[i].second << '\n';
        // cout << "! ";
        // for (int i = 1; i <= n; i++) cout << b[i] << ' ';
        // cout << '\n';
        return ;
      }
    int sum = 0;
    for (int i = 1; i <= n; i++) sum += b[i];
    // for (int i = 1; i <= n; i++) cout << t[i].first << ' ' << t[i].second << '\n';
    // cout << sum << " | ";
    // for (int i = 1; i <= n; i++) cout << b[i] << ' ';
    // cout << '\n';
    ans = (ans + qmod(p, sum)) % mod;
    return ;
  }
  if (!a[x]) b[x] = 0, dfs(x + 1);
  for (int i = 1; i <= n; i++)
    b[x] = i, dfs(x + 1);
}

void Solve () {
  cin >> n >> p, ans = 0;
  for (int i = 1; i <= n; i++) cin >> a[i];
  dfs(1);
  cout << ans;
}

signed main () {
  ios::sync_with_stdio(0), cin.tie(0);
  FileIO("bird");
  for (cin >> TestID >> TestCase; TestCase--; Solve(), cout << '\n') {}
  return 0;
}
/*
190min qiaobaoli
baozhale
*/