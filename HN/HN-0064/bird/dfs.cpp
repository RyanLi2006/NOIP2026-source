#include <bits/stdc++.h>

using namespace std;
using LL = long long;

int a[5], kM = 1e9 + 7, ans, n, p;

LL P(LL x, LL y) {
  LL ans = 1;
  for (LL i = 1; i <= y; i <<= 1, x = x * x % kM) {
    (y & i) && (ans = ans * x % kM);
  }
  return ans;
}

void Dfs(int s) {
  if (s > n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
      for (int j = i + 1; j <= n; j++) {
        if (a[i] >= j && a[j] <= i) {
          return;
        }
      }
      sum += a[i];
    }
    ans = (ans + P(p, sum)) % kM;
  } else {
    for (int i = 1; i <= n; i++) {
      a[s] = i;
      Dfs(s + 1);
    }
  }
}

int main() {
  ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
  cin >> n >> p;
  Dfs(1);
  cout << ans;
  return 0;
}