#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
const int N = 5e5 + 7, P = 1e9 + 7; 
int _;
int n, p, ans;
int a[N];
int b[N];
int qpow(int a, int n) {
  int res = 1;
  while (n) {
    if (n & 1) {
      res = res * a % P;
    }
    a = a * a % P;
    n >>= 1;
  }
  return res;
}
void dfs(int x) {
  if (x > n) {
    for (int i = 1; i <= n; ++ i) {
      if (!b[i] && a[i]) {
        return ;
      }
      for (int j = i + 1; j <= n; ++ j) {
        if (a[i] == b[i] && a[j] == b[j]) {
          continue;
        }
        if (b[i] > b[j] && b[i] > i && j > b[j]) {
          return ;
        }
      }
    }
    int res = 0;
    for (int i = 1; i <= n; ++ i) {
      res += b[i];
    }
    ans += qpow(p, res);
    return ;
  }
  for (int i = 0; i <= n; ++ i) {
    b[x] = i;
    dfs(x + 1);
  }
}
signed Luogu_UID_947527() {
  cin >> n >> p;
  for (int i = 1; i <= n; ++ i) {
    cin >> a[i];
  }
  ans = 0;
  dfs(1);
  cout << ans << '\n';
  return 0;
}
signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  int T = 1;
  cin >> _ >> T;
  while (T --) {
    Luogu_UID_947527();
  }
  return 0;
}

