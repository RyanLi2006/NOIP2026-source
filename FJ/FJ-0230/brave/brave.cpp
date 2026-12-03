#include <algorithm>
#include <cmath>
#include <cstdio>
#include <iostream>
using namespace std;

using ll = long long;

ll C, T, N, Q;
ll a[500005], x[500005];

namespace Default {
void solve() {
  N++;
  x[0] = -1145141919810114514;
  a[0] = a[N] = x[N] = 1145141919810114514;
  for (int i = 1; i <= Q; i++) {
    ll B, Y, R;
    cin >> B >> Y >> R;
    ll l = lower_bound(x, x + N + 1, Y) - x - 1;
    ll r = l + 1;
    ll cur = r, f = 1;
    R -= abs(x[cur] - Y);
    Y = x[cur];
    while (R >= 0) {
      if (a[l] > B && a[r] > B)
        break;
      if (B >= a[cur]) {
        B += a[cur];
        cur += f;
        (f == 1 ? r : l) += f;
      } else {
        f *= -1;
        cur = f == 1 ? r : l;
      }
      R -= abs(x[cur] - Y);
      Y = x[cur];
    }
    cout << B << ' ';
  }
  cout << endl;
}
}  // namespace Default

namespace Subtask9 {
ll s[500005], b[500005];
void solve() {
  for (int i = 1; i <= N; i++) {
    s[i] = s[i - 1] + a[i];
    b[i] = max(b[i - 1], a[i] - s[i - 1]);
  }
  for (int i = 1; i <= Q; i++) {
    ll B, Y, R;
    cin >> B >> Y >> R;
    ll n = upper_bound(x + 1, x + N + 1, R + Y) - x - 1;
    ll r = upper_bound(b + 1, b + n + 1, B) - b - 1;
    cout << B + s[r] << ' ';
  }
  cout << endl;
}
}  // namespace Subtask9

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);

  ios::sync_with_stdio(false);
  cin.tie(0), cout.tie(0);

  cin >> C >> T;
  while (T--) {
    cin >> N >> Q;
    for (int i = 1; i <= N; i++)
      cin >> a[i];
    for (int i = 1; i <= N; i++)
      cin >> x[i];

    if (15 <= C && C <= 17)
      Subtask9::solve();
    else
      Default::solve();
  }
  return 0;
}

