#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 500000, L = 19;
int n, q, a[N + 5];
ll pos[N + 5];
ll s[N + 5];
ll st0[L + 1][N + 5], st1[L + 1][N + 5];
void cls() {
  for (int i = 0; i <= n + 1; i++) {
    pos[i] = s[i] = 0;
    a[i] = 0;
  }
  for (int j = 0; (1 << j) <= n; j++)
    for (int i = 1; i + (1 << j) <= n; i++)
      st0[j][i] = st1[j][i] = 0;
}
int findR(int i, ll X) { // ..
  int p = i;
  for (int j = __lg(n - i + 2); j >= 0; j--) {
    if (p + (1 << j) - 1 > n) continue ;
    if (st1[j][p] <= X - s[i - 1]) p += (1 << j);
  }
  return p;
}
int findL(int i, ll X) { // ..
  int p = i;
  for (int j = __lg(i + 1); j >= 0; j--) {
    if (p - (1 << j) + 1 < 1) continue ;
    if (st0[j][p - (1 << j) + 1] <= X + s[i]) p -= (1 << j);
  }
  return p;
}
void solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
  for (int i = 1; i <= n; i++) cin >> pos[i];
  for (int i = 1; i <= n; i++) st1[0][i] = a[i] - s[i - 1];
  for (int i = 1; i <= n; i++) st0[0][i] = a[i] + s[i];
  for (int j = 1; (1 << j) <= n; j++)
    for (int i = 1; i + (1 << j) - 1 <= n; i++)
      st0[j][i] = max(st0[j - 1][i], st0[j - 1][i + (1 << (j - 1))]);
  for (int j = 1; (1 << j) <= n; j++)
    for (int i = 1; i + (1 << j) - 1 <= n; i++)
      st1[j][i] = max(st1[j - 1][i], st1[j - 1][i + (1 << (j - 1))]);
  ll X, tim, req, now;
  int L, R;
  bool f, lst = 1; // f = 1 : -->; f = 2 : <--
  while (q--) {
    cin >> X >> now >> tim;
    f = 1, lst = 1; // -->
    L = lower_bound(pos + 1, pos + n + 1, now) - pos - 1, R = L + 1;
    while (true) {
      if (f && R == n + 1) break ;
      if (!f && L == 0) break ;
      if (f) {
        int nxR = findR(R, X);
        if (nxR == R) {
          if (pos[nxR] - now >= tim || !lst) break ;
          tim -= pos[nxR] - now;
          now = pos[nxR], f ^= 1, lst = 0;
          continue ;
        }
        if (nxR == n + 1) {
          int ed = upper_bound(pos + 1, pos + n + 1, now + tim) - pos - 1;
          if (ed >= R) X += s[ed] - s[R - 1];
          break ;
        }
        req = pos[nxR] - now;
        if (req >= tim) {
          int ed = upper_bound(pos + 1, pos + n + 1, now + tim) - pos - 1;
          ed = min(ed, nxR - 1);
          if (ed >= R) X += s[ed] - s[R - 1];
          break ;
        }
        tim -= req, now = pos[nxR], f ^= 1, lst = 1, X += s[nxR - 1] - s[R - 1];
        R = nxR;
      } else {
        int nxL = findL(L, X);
        if (nxL == L) {
          if (now - pos[nxL] >= tim || !lst) break ;
          tim -= now - pos[nxL];
          now = pos[nxL], f ^= 1, lst = 0;
          continue ;
        }
        if (nxL == 0) {
          int ed = lower_bound(pos + 1, pos + n + 1, now - tim) - pos;
          if (ed <= L) X += s[L] - s[ed - 1];
          break ;
        }
        req = now - pos[nxL];
        if (req >= tim) {
          int ed = lower_bound(pos + 1, pos + n + 1, now - tim) - pos;
          ed = max(ed, nxL + 1);
          if (ed <= L) X += s[L] - s[ed - 1];
          break ;
        }
        tim -= req, now = pos[nxL], f ^= 1, lst = 1, X += s[L] - s[nxL];
        L = nxL;
      }
    }
    cout << X << ' ';
  }
  cout << '\n';
  cls();
}
int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, t; cin >> c >> t;
  while (t--) solve();
  return 0;
} // g++ brave.cpp -o brave -std=c++14 -O2 -static -Wall -Wextra            -Wconversion
/*
real    0m1.796s
user    0m1.716s <--- Too Slow T-T......
sys     0m0.056s
*/