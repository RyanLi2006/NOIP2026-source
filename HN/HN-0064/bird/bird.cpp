#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 1e3 + 5, kM = 1e9 + 7;

LL a[kMaxN], f[kMaxN][kMaxN], mul[kMaxN], dp[kMaxN], t, n, p, c;

LL Val(int l, int r) {
  if (l > r) {
    return 1;
  }
  LL x = mul[(r - l + 1) * (l - 1)], s = 0;
  int len = r - l + 1;
  for (int j = 1; j <= len; j++) {
    s = (s + f[len][j]) % kM;
  }
  return s * x % kM;
}

void Calc() {
  cin >> n >> p;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  mul[0] = 1;
  for (int i = 1; i <= n * n; i++) {
    mul[i] = mul[i - 1] * p % kM;
  }
  f[0][0] = 1;
  for (int i = 1; i <= n; i++) { // i:pos, j: value
    for (int j = 1; j <= i; j++) {
      f[i][j] = (i >= j) * mul[j * i];
      for (int _i = 1; _i < i; _i++) {
        for (int _j = 1; _j < j; _j++) {
          f[i][j] = (f[i][j] + f[_i][_j] * mul[(i - _i) * j]) % kM;
        }
      }
    }
  }
  LL ans = 0;
  dp[0] = 1;
  for (int i = 1; i <= n; i++) {
    for (int j = 0; j < i; j++) {
      dp[i] = (dp[i] + dp[j] * Val(j + 1, i - 1)) % kM;
    }
    dp[i] = dp[i] * mul[a[i]] % kM;
    ans = (ans + dp[i] * Val(i + 1, n)) % kM;
  }
  // cout << ans << "\n";
  cout << (ans + Val(1, n)) % kM << "\n";
}

void Init() {
  for (int i = 0; i <= n; i++) {
    dp[i] = 0;
    for (int j = 0; j <= n; j++) {
      f[i][j] = 0;
    }
  }
}

int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
  for (cin >> c >> t; t; t--) {
    Calc();
    Init();
  }
  return 0;
}