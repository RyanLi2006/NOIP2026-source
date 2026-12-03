#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

#define cfor(i, a, b) for (int i = a; i <= b; i++)
#define ofor(i, a, b) for (int i = a; i < b; i++)
#define bfor(i, a, b) for (int i = a; i >= b; i--)
#define mset(a, x) memset(a, x, sizeof(a))
const int X = 5e3 + 5;
const int mod = 1e9 + 7;

int C, T;
int n, a[X];
ll P;

bool vis[120005];
int b[8];
int c[120005][8];
ll p[X];
ll ans;

int get_idx() {
  int ret = 0;
  cfor (i, 1, n) ret = ret * (n + 1) + b[i];
  return ret;
}

ll get_val() {
  ll ret = 0;
  cfor (i, 1, n) ret += b[i];
  ret = p[ret];
  return ret;
}

void dfs() {
  int idx = get_idx();
  if (vis[idx]) return;
  vis[idx] = true;
  (ans += get_val()) %= mod;
  cfor (i, 1, n) {
    cfor (l, 1, i) {
      cfor (r, i, n) {
        cfor (j, 1, n) c[idx][j] = b[j];
        cfor (j, l, r) b[j] = i;
        dfs();
        cfor (j, 1, n) b[j] = c[idx][j];
      }
    }
  }
  return;
}

void spec_small() {
  int N = pow(n + 1, n);
  cfor (i, 0, N) vis[i] = false;
  p[0] = 1;
  cfor (i, 1, n * (n + 1)) p[i] = p[i - 1] * P % mod;
  ans = 0;
  cfor (i, 1, n) b[i] = a[i];
  dfs();
  cout << ans << "\n";
  return;
}

int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(false); cin.tie(nullptr);
  cin >> C >> T;
  while (T--) {
    cin >> n >> P;
    cfor (i, 1, n) cin >> a[i];
    spec_small();
  }
  return 0;
}