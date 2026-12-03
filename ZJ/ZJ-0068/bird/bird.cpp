#include <bits/stdc++.h>

#define int long long
#define ll long long
#define ull unsigned long long
#define fi first
#define se second
#define pb push_back
#define pii std::pair<int, int> 
#define REP(i, l, r)  for(int i = l;i <= r;i++)
#define DEP(i, r, l)  for(int i = r;i >= l;i--)

void read(){}
template<typename T1, typename ...T2>inline void read(T1 &x, T2 &...oth) {
  x = 0;
  int ch = getchar(), f = 0;
  while(ch < '0' or ch > '9') {
    if (ch == '-')  f = 1;
    ch = getchar();
  }
  while('0' <= ch and ch <= '9') {
    x = (x << 3) + (x << 1) + (ch ^ 48);
    ch = getchar();
  }
  if (f)  x = -x;
  read(oth...);
}
int C;
namespace YZLK{
  const int N = 5e3 + 10;
  const int K = 1e6 + 10;
  const int mod = 1e9 + 7;
  int n, p, ans;
  int pw[N];
  int a[N], b[N], d[N];
  bool vis[K];
  std::queue<int> q;
  void solve1() {
    memset(vis, 0, sizeof(vis));
    int sum = 0;
    ans = 0;
    REP(i, 1, n)  sum = (sum * (n + 1) + a[i]);
    REP(i, 1, n * n)  pw[i] = pw[i - 1] * p % mod;
    d[n] = 1;
    DEP(i, n - 1, 1)  d[i] = d[i + 1] * (n + 1);
    q.push(sum);
    vis[sum] = 1;
    while(!q.empty()) {
      int t = q.front();
      // std::cout << t << '\n';
      q.pop();
      int s = 0, c = t;
      DEP(i, n, 1) {
        b[i] = c % (n + 1);
        s += b[i];
        c /= (n + 1);
      }
      ans = (ans + pw[s]) % mod;
      REP(x, 1, n) {
        REP(l, 1, x) {
          int res = 0;
          REP(i, 1, n) {
            if (i < l or i > x) res = res * (n + 1) + b[i];
            else                res = res * (n + 1) + x;
          }
          // std::cout << res << '\n';
          if (!vis[res]) {
            vis[res] = 1;
            q.push(res);
          }
          REP(r, x + 1, n) {
            res -= b[r] * d[r];
            res += x * d[r];
            // std::cout << res << '\n';
            if (!vis[res]) {
              vis[res] = 1;
              q.push(res);
            }
          }
        }
      }
    }

    std::cout << ans << '\n';
    return;
  }
  void main() {
    read(n, p);
    pw[0] = 1;
    REP(i, 1, n)  read(a[i]);
    if (C <= 2) {
      solve1();
      return;
    }
    return;
  }
}

signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  int T = 1;
  read(C, T);
  while(T--) {
    YZLK::main();
  }
  // fclose(stdin);
  // fclose(stdout);
  return 0;
}