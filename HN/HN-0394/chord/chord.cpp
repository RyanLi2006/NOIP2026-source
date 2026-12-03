#include <bits/stdc++.h>
#define int long long

const int kMaxN = 1e5 + 25;

int testid, T, a, b;
bool vis[kMaxN];

int Gcd(int a, int b) { return b ? Gcd(b, a % b) : a; }

inline void Init(int n) {
  vis[0] = vis[1] = 1;
  for (int i = 2; i <= n; i++) {
    if (!vis[i]) {
      for (int j = i + i; j <= n; j += i) {
        vis[j] = 1;
      }
    }
  }
}

signed main() {
  std::cin.tie(0)->sync_with_stdio(false);
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  Init(1e5);
  for (std::cin >> testid >> T; T--;) {
    std::cin >> a >> b;
    if (a > b) {
      std::swap(a, b);
    }
    int ans = a / Gcd(a, b) * b;
    if (b - a <= 1e4) {
      for (int x = 0; x <= b - a; x++) {
        int d = (a + x) / Gcd(a + x, b + x) * (b + x);
        ans = std::min(ans, d);
      }
    } else  {
      int c = b - a;
      std::vector<int> ve;
      for (int i = 1; i * i <= c; i++) {
        if (c % i == 0) {
          ve.emplace_back(i);
          if (i * i != c) {
            ve.emplace_back(c / i);
          }
        }
      }
      std::sort(ve.begin(), ve.end());
      if (!ve.empty()) {
        ve.erase(ve.begin());
      }
      for (auto d : ve) {
        // std::cerr << d << '\n';
        for (int k = (b + d - 1) / d; k * d - b <= b - a; k++) {
          if (k * d >= b) {
            int x = k * d - b;
            // int d = (a + x) / Gcd(a + x, b + x) * (b + x);
            ans = std::min(ans, (b + x) / d * (a + x));
          }
        }
      }
    }
    std::cout << ans << '\n';
  }
  return 0;
}

/*
窗外的天气
*/