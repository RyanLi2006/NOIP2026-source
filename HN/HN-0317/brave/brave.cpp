#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;

#define ALL(x) begin(x), end(x)
#define SZ(x) (int)(x).size()

#ifdef LOCAL
template <typename... T>
void Debug(const T &...t) {
  ((cerr << " " << t), ...);
  cerr << "\n";
}

#define DBG(...) cerr << "[" << #__VA_ARGS__ << "]:", Debug(__VA_ARGS__)
#else
#define DBG(...) ((void)0)
#endif

const int kN = 5e5 + 10, kLog = 19;
int n, q;
int a[kN], x[kN];
int st[kLog][kN];
ll A[kN];

void Solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) cin >> a[i], A[i] = A[i - 1] + a[i];
  for (int i = 1; i <= n; i++) cin >> x[i];

  for (int i = 1; i <= n; i++) st[0][i] = a[i];
  for (int k = 0; k < kLog; k++)
    for (int i = 1; i <= n - (2 << k) + 1; i++) st[k + 1][i] = max(st[k][i], st[k][i + (1 << k)]);

  while (q--) {
    int b, y;
    ll r;
    cin >> b >> y >> r;

    int L = lower_bound(x + 1, x + n + 1, y) - x;
    int R = L - 1;
    int dir = +1;
    pair<int, int> hist[2];
    hist[0] = {-1, -2};
    hist[1] = {-2, -2};

    auto get_hp = [&]() -> ll {
      return b + A[R] - A[L - 1];
    };

    // cerr << "---\n";
    while (r > 0) {
      // DBG(L, R);

      ll hp = get_hp();
      if (dir == 1) {
        for (int k = kLog - 1; k >= 0; k--)
          if (R + (1 << k) <= n && st[k][R + 1] <= hp && x[R + (1 << k)] <= y + r) R += 1 << k;
        if (R == n || x[R + 1] > y + r) break;
        r -= x[R + 1] - y, y = x[R + 1];
        if (a[R + 1] <= get_hp()) ++R;
        else dir *= -1;
      } else {
        for (int k = kLog - 1; k >= 0; k--)
          if (L - (1 << k) >= 1 && st[k][L - (1 << k)] <= hp && x[L - (1 << k)] >= y - r) L -= 1 << k;
        if (L == 1 || x[L - 1] < y - r) break;
        r -= y - x[L - 1], y = x[L - 1];
        if (a[L - 1] <= get_hp()) --L;
        else dir *= -1;
      }

      if (hist[1] == make_pair(L, R)) break;
      hist[1] = hist[0];
      hist[0] = {L, R};
    }
    cout << get_hp() << " \n"[q == 0];
  }
}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);

  cin.tie(nullptr)->sync_with_stdio(false);

  int c, t;
  cin >> c >> t;
  while (t--) Solve();
}