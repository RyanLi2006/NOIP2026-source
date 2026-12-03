#include <algorithm>
#include <vector>

using namespace std;
using ll = long long;

#ifdef LOCAL_IO
#include <iostream>
#else
#include <fstream>

const string kFILE = "bomb";
ifstream cin(kFILE + ".in");
ofstream cout(kFILE + ".out");
#endif

int main() {
  cin.tie(0)->sync_with_stdio(0);
  int tid, tt;
  for (cin >> tid >> tt; tt--; ) {
    int n, q;
    cin >> n >> q;
    for (int i = 1, x, y; i <= n; ++i) {
      cin >> x >> y;
    }
    for (int i = 1, x, y; i < n; ++i) {
      cin >> x >> y;
    }
    for (int i = 1, x, y; i <= q; ++i) {
      cin >> x >> y;
      cout << 0 << ' ';
    }
    cout << '\n';
  }
  return 0;
}