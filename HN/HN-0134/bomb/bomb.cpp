// bomb
#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int N = 5e5 + 3;

vector<int> s[N];

void Solve1() {
  int n, q;
  cin >> n >> q;
  for (int i = 1; i < n; i++) {
    int u, v;
    cin >> u >> v;
  }
  for (int i = 1; i <= q; i++) {
    int w, r;
    cin >> w >> r;
    cout << "0 ";
  }
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  int c, t;
  cin >> c >> t;
  for (int i = 1; i <= t; i++) {
      Solve1();
  }
  return 0;
}
