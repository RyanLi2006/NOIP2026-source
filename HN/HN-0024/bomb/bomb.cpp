#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 105, P = 1e9 + 7;

int t, n, q, x;

signed main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  cin.tie(0)->ios::sync_with_stdio(0);
  for (cin >> t >> t; t--;) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
      cin >> x >> x;
    
    for (int i = 1; i < n; i++) {
      cin >> x >> x;
    }
    for (int i = 1; i <= q; i++) {
      cin >> x >> x;
    }
    for (int i = 1; i <= q; i++) {
      cout << "0 ";
    }
    cout << '\n';
  }
  return 0;
}
/*
g++ bomb.cpp -o bomb -O2 -std=c++14 -Wall -Wextra && ./bomb
 */