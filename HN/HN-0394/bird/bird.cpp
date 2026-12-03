#include <bits/stdc++.h>
#define int long long

const int kMaxN = 5e3 + 25, kM = 1e9 + 7;

int testid, T, n, p, a[kMaxN], ans, l[kMaxN], r[kMaxN], c[kMaxN], id[kMaxN];
std::map<std::vector<int>, bool> mp;

inline int Power(int a, int b) {
  int ans = 1;
  for (; b; b >>= 1, a = a * a % kM) {
    (b & 1) && (ans = ans * a % kM);
  }
  return ans;
}

void S(int x) {
  if (x > n) {
    std::iota(id + 1, id + 1 + n, 1);
    do {
      for (int i = 1; i <= n; i++) {
        c[i] = a[i];
      }
      for (int k = 1; k <= n; k++) {
        int i = id[k];
        for (int j = l[i]; j <= r[i]; j++) {
          c[j] = i;
        }
      }
      std::vector<int> tmp;
      int sum = 0;
      for (int i = 1; i <= n; i++) {
        tmp.emplace_back(c[i]);
        sum = (sum + c[i]) % (kM - 1);
      }
      if (mp.count(tmp)) {
        continue;
      }
      mp[tmp] = 1;
      ans = (ans + Power(p, sum)) % kM;
    } while(std::next_permutation(id + 1, id + 1 + n));
    return;
  }
  l[x] = 0, r[x] = 0;
  S(x + 1);
  for (int lt = 1; lt <= x; lt++) {
    for (int rt = x; rt <= n; rt++) {
      l[x] = lt, r[x] = rt;
      S(x + 1);
    }
  }
}

signed main() {
  std::cin.tie(0)->sync_with_stdio(false);
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  for (std::cin >> testid >> T; T--;) {
    std::cin >> n >> p, mp.clear();
    for (int i = 1; i <= n; i++) {
      std::cin >> a[i];
    }
    ans = 0;
    S(1);
    std::cout << ans << '\n';
  }
  return 0;
}

/*
你多变的表情
*/