#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 6e5 + 5;
const int M = 20;
const ll INF = 2e9;
int n, q, lg[N];
ll a[N], x[N], s[N], T;
ll st1[M][N], st2[M][N];
ll qR(int l, int r) {
  int k = lg[r - l + 1];
  return max(st1[k][l], st1[k][r - (1 << k) + 1]);
}
ll qL(int l, int r) {
  int k = lg[r - l + 1];
  return max(st2[k][l], st2[k][r - (1 << k) + 1]);
}
int toR(ll b, int L) {
  int l = L, r = n, to = l - 1;
  while (l <= r) {
    int mid = (l + r) >> 1;
    ll cost = x[mid] - x[L - 1];
    if (T < cost || b - s[L - 1] < qR(L, mid)) r = mid - 1;
    else to = mid, l = mid + 1;
  }
  return to + 1;
}
int toL(ll b, int R) {
  int l = 1, r = R, to = r + 1;
  while (l <= r) {
    int mid = (l + r) >> 1;
    ll cost = x[R + 1] - x[mid];
    if (T < cost || b + s[R] < qL(mid, R)) l = mid + 1;
    else to = mid, r = mid - 1;
  }
  return to - 1;
}
bool vis[N];
void solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; ++i)
    cin >> a[i], s[i] = s[i - 1] + a[i];
  for (int i = 1; i <= n; ++i)
    cin >> x[i];
  x[0] = -INF;
  for (int i = 1; i <= n; ++i) {
    st1[0][i] = a[i] - s[i - 1];
    st2[0][i] = a[i] + s[i];
  }
  for (int j = 1; j < M; ++j) {
    for (int i = 1; i + (1 << j) - 1 <= n; ++i) {
      st1[j][i] = max(st1[j - 1][i], st1[j - 1][i + (1 << j - 1)]);
      st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << j - 1)]);
    }
  }
  while (q--) {
    ll b, y;
    cin >> b >> y >> T;
    int pos = n + 1;
    int l = 1, r = n;
    while (l <= r) {
      int mid = (l + r) >> 1;
      if (x[mid] < y) l = mid + 1;
      else pos = mid, r = mid - 1;
    }
    if (pos == n + 1) {
      cout << b << ' ';
      continue;
    }
    T += y - x[pos - 1];
    int L = pos - 1, R = pos;
    bool dir = 1;
    vector<int> rec;
    while (1) {
      int p;
      if (dir == 1) {
        T -= x[R - 1] - x[L];
        p = toR(b, R);
        T -= x[p] - x[R - 1];
        b += s[p - 1] - s[R - 1];
        if (p == n + 1) break;
        R = p;
      } else {
        T -= x[R] - x[L + 1];
        p = toL(b, L);
        T -= x[L + 1] - x[p];
        b += s[L] - s[p];
        if (p == 0) break;
        L = p;
      }
      if (vis[p] || T <= 0)
        break;
      rec.push_back(p);
      vis[p] = 1;
      dir ^= 1;
    }
    cout << b << ' ';
    for (int p : rec)
      vis[p] = 0;
  }
  cout << '\n';
}
int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  lg[0] = -1;
  for (int i = 1; i < N; ++i)
    lg[i] = lg[i >> 1] + 1;
  int cid, T;
  cin >> cid >> T;
  while (T--)
    solve();
  return 0;
}