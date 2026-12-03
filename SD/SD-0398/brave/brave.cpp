#include <bits/stdc++.h>

namespace silvecor {
using i64 = int64_t;
using u64 = uint64_t;
using f64 = double;
template <typename T>
using vec = std::vector<T>;
using str = std::string;
using std::pair;
using std::min;
using std::max;
#ifdef LOCAL
#define inf std::cin
#define ouf std::cout
#else
std::ifstream inf("brave.in");
std::ofstream ouf("brave.out");
#endif

static constexpr int N = 5e5 + 10;
int tc, tn;
int n, len, q, x[N];
int lpt, rpt;
i64 a[N], pre[N], suf[N], pref[N], suff[N];
i64 prefmx[N], suffmx[N];

void solve() {
  inf >> n >> q;
  len = std::sqrt(n + 1);
  pre[0] = 0;
  for (int i = 1; i <= n; ++i) {
    inf >> a[i];
    pre[i] = pre[i - 1] + a[i];
  }
  suf[n + 1] = 0;
  for (int i = n; i >= 1; --i) {
    suf[i] = suf[i + 1] + a[i];
  }
  for (int i = 1; i <= n; ++i) pref[i] = a[i] - pre[i - 1];
  for (int i = n; i >= 1; --i) suff[i] = a[i] - suf[i + 1];

  for (int i = 1; i <= n; ++i) {
    inf >> x[i];
  }
  lpt = x[1] - 1;
  rpt = x[n] + 1;

  if (tc >= 15 && tc <= 17) {
    prefmx[1] = pref[1];
    for (int i = 2; i <= n; ++i) {
      prefmx[i] = max(prefmx[i - 1], pref[i]);
    }

    while (q--) {
      i64 b, r;
      int y;
      inf >> b >> y >> r;

      if (x[1] - y > r) {
        ouf << b << ' ';
        continue;
      }

      // first not ok
      int idx = std::upper_bound(prefmx + 1, prefmx + n + 1, b) - prefmx;
      if (idx == 1) {
        ouf << b << ' ';
      } else if (x[idx - 1] - y <= r) {
        ouf << b + pre[idx - 1] << ' ';
      } else {
        int nxtCur = y + r;
        int nxtNxt = std::upper_bound(x + 1, x + idx + 1, nxtCur) - x - 1;
        ouf << b + pre[nxtNxt] << ' ';
      }
    }

    ouf << '\n';
    return;
  }

  while (q--) {
    i64 b, r;
    int y;
    inf >> b >> y >> r;
    
    int iy = std::upper_bound(x + 1, x + n + 1, y) - x;
    // first monster
    if (iy == n + 1 || x[iy] - y > r) {
      ouf << b << ' ';
      continue;
    }

    prefmx[iy] = pref[iy];
    for (int i = iy + 1; i <= n; ++i) {
      prefmx[i] = max(prefmx[i - 1], pref[i]);
    }
    suffmx[iy - 1] = suff[iy - 1];
    for (int i = iy - 2; i >= 1; --i) {
      suffmx[i] = max(suffmx[i + 1], suff[i]);
    }
    for (int i = 1; i <= iy - 1; ++i) suffmx[i] = -suffmx[i];

    // idx: first not ok
    int cnt = 0;
    int lIdx = iy - 1, rIdx = iy, cur = y;
    bool pos = true;
    while (r > 0 && cnt < 6) {
      if (pos) {
        int nxt = std::upper_bound(prefmx + rIdx, prefmx + n + 1, b - pre[rIdx - 1]) - prefmx;
        // not ok
        if (nxt == n + 1) {
          if (x[n] - cur <= r) {
            b += pre[n] - pre[rIdx - 1];
          } else {
            int nxtCur = cur + r;
            int nxtNxt = std::upper_bound(x + rIdx, x + n + 1, nxtCur) - x - 1;
            b += pre[nxtNxt] - pre[rIdx - 1];
          }
          break;
        }

        if (x[nxt] - cur > r) {
          // insufficient time
          int nxtCur = cur + r;
          int nxtNxt = std::upper_bound(x + rIdx, x + n + 1, nxtCur) - x - 1;
          b += pre[nxtNxt] - pre[rIdx - 1];
          break;
        }

        pos = false;
        b += pre[nxt - 1] - pre[rIdx - 1];
        if (nxt == rIdx) ++cnt;
        else cnt = 0;

        rIdx = nxt;
        r -= x[nxt] - cur;
        cur = x[nxt];
      } else {
        // rev pos
        int nxt = std::lower_bound(suffmx + 1, suffmx + lIdx + 1, suf[lIdx + 1] - b) - suffmx - 1;
        // not ok
        if (nxt == 0) {
          if (cur - x[1] <= r) {
            b += suf[1] - suf[lIdx + 1];
          } else {
            int nxtCur = cur - r;
            int nxtNxt = std::lower_bound(x + 1, x + lIdx + 1, nxtCur) - x;
            b += suf[nxtNxt] - suf[lIdx + 1];
          }
          break;
        }

        if (cur - x[nxt] > r) {
          // insufficient time
          int nxtCur = cur - r;
          int nxtNxt = std::lower_bound(x + 1, x + lIdx + 1, nxtCur) - x;
          b += suf[nxtNxt] - suf[lIdx + 1];
          break;
        }

        pos = true;
        b += suf[nxt + 1] - suf[lIdx + 1];
        if (nxt == lIdx) ++cnt;
        else cnt = 0;

        lIdx = nxt;
        r -= cur - x[nxt];
        cur = x[nxt];

      }
    }


    ouf << b << ' ';
  }
  ouf << '\n';
}

void main() {
  inf >> tc >> tn;
  while (tn--) solve();
}
}

int main() {
  std::cin.tie(nullptr)->sync_with_stdio(false);
  silvecor::main();
  return 0;
}
