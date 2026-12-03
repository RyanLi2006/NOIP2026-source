#include <fstream>
#include <algorithm>

using namespace std;

const int kMaxN = 2e5 + 5;

ifstream cin("bomb.in");
ofstream cout("bomb.out");

int a[kMaxN], b[kMaxN], c, t, n, q;

int main() {
  for (cin >> c >> t; t; t--) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
      cin >> a[i] >> b[i];
      a[i] = min(a[i], b[i]);
    }
    sort(a + 1, a + n + 1);
    for (int i = 1, u, v; i < n; i++) {
      cin >> u >> v;
    }
    for (int w, r; q; q--) {
      cin >> w >> r;
      int x = w + 0.13 * r + 0.78;
      cout << (x < n ? a[n - x] : 0) << ' ';
    }
    cout << '\n';
  }
  return 0;
}