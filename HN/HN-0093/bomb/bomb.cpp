#include <bits/stdc++.h>

using namespace std;

const int kN = 2e5 + 5;

vector <int> e[kN];
int a[kN], b[kN];
int C, T, n, q;

void Solve1 () {
  sort (b + 1, b + 1 + n);
  for (int w, r; q--; ) {
    cin >> w >> r;
    cout << b[max (0, n - w + 1)] << ' ';
  }
  cout << '\n';
}

int main () {
  freopen ("bomb.in", "r", stdin);
  freopen ("bomb.out", "w", stdout);
  cin.tie (0)->sync_with_stdio (0);

  for (cin >> C >> T; T--; ) {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
      cin >> a[i] >> b[i];
    }
    for (int i = 1, x, y; i < n; ++i) {
      cin >> x >> y;
      e[x].push_back (y);
      e[y].push_back (x);
    }
    Solve1 ();
  }
  return 0;
}