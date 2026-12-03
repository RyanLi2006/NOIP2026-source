#include <bits/stdc++.h>

using namespace std;

using i64 = long long;

namespace PTqwq {

i64 readqwq() {
  i64 x = 0;
  bool f = false;
  char c = getchar();
  for (; c < '0' || c > '9'; c = getchar()) f |= (c == '-');
  for (; c >= '0' && c <= '9'; c = getchar()) x = (x << 1) + (x << 3) + (c - '0');
  if (f) {
    x = -x;
  }
  return x;
}

const i64 mod = 1e9 + 7;

i64 n, a[5050], b[5050], ans, pw[5050];

void init() {
  n = readqwq();
  pw[0] = 1;
  pw[1] = readqwq();
  for (i64 i = 2; i <= n + 1; ++ i) {
    pw[i] = pw[i - 1] * pw[1] % mod;
  }
  for (i64 i = 1; i <= n; ++ i) {
    a[i] = readqwq();
  }
}

map<vector<i64>, i64> mp;

void dfs(vector<i64> cur) {
  if (!mp.count(cur)) {
    mp[cur] = 1;
    i64 prod = 1;
    for (auto i : cur) {
      prod = prod * pw[i] % mod;
    }
    ans = (ans + prod) % mod;
    for (i64 i = 1; i <= n; ++ i) {
      for (i64 j = i; j <= n; ++ j) {
        for (i64 x = i; x <= j; ++ x) {
          vector<i64> nxt = cur;
          for (i64 u = i; u <= j; ++ u) {
            nxt[u - 1] = x;
          }
          dfs(nxt);
        }
      }
    }
  }
}

void solveQ(i64 cntC) {
  init();
  mp.clear();
  ans = 0;
  vector<i64> sta;
  for (i64 i = 1; i <= n; ++ i) {
    sta.push_back(a[i]);
  }
  dfs(sta);
  printf("%lld\n", ans);
}

void Solve() {
  i64 cntC = readqwq();
  i64 T = readqwq();
  for (i64 i = 1; i <= T; ++ i) {
    solveQ(cntC);
  } 
}

}

int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);

  PTqwq::Solve();

  return 0;
}