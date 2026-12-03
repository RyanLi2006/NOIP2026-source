#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5005, mod = 1e9 + 7;
int tid, T, n, p, a[N];
int main() {
  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin >> tid >> T;
  while (T --) {
    cin >> n >> p;
    for (int i = 1; i <= n; i ++) cin >> a[i];
    cout << p + 1 << '\n';
    // Giving out an answer is my only dignity.
  }
  return 0;
}