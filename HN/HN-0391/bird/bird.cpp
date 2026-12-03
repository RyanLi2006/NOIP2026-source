#include <fstream>
#include <algorithm>
#include <numeric>
#include <vector>
#include <queue>
#include <set>

using namespace std;
using LL = long long;

const LL kMaxN = 5000 * 5000 + 5, kMod = 1e9 + 7;

ifstream cin("bird.in");
ofstream cout("bird.out");

LL pw[kMaxN], c, t, n, p;
vector<LL> a;
set<vector<LL>> s;

int main() {
  for (cin >> c >> t; t; t--) {
    cin >> n >> p;
    pw[0] = 1;
    for (LL i = 1; i <= n * n; i++) {
      pw[i] = pw[i - 1] * p % kMod;
    }
    a.assign(n, 0);
    for (LL &i : a) {
      cin >> i;
    }
    queue<vector<LL>> q;
    s.clear();
    LL ans = 0;
    for (q.push(a), s.insert(a); q.size(); q.pop()) {
      auto v = q.front();
      ans = (ans + pw[accumulate(v.begin(), v.end(), 0)]) % kMod;
      for (LL i = 0; i < n; i++) {
        for (LL l = 0; l <= i; l++) {
          for (LL r = i; r < n; r++) {
            auto t = v;
            fill(t.begin() + l, t.begin() + r + 1, i + 1);
            if (!s.count(t)) {
              s.insert(t);
              q.push(t);
            }
          }
        }
      }
    }
    cout << ans << '\n';
  }
  return 0;
}