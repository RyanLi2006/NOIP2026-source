#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;

constexpr int N = 201;
constexpr u32 P = 1E9 + 7;

u32 f[N][N];

void inc(u32 &a, u32 b) {
  a += b;
  if (a >= P) {
    a -= P;
  }
}

void solve() {
  int n, p;
  std::cin >> n >> p;

  std::vector<int> a(n);
  for (int i = 0; i < n; i++) {
    std::cin >> a[i];
    a[i]--;
  }

  
}

int main() {
  // freopen("bird.in", "r", stdin);
  // freopen("bird.out", "w", stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int c, t;
  std::cin >> c >> t;

  while (t--) {
    solve();
  }

  return 0;
}