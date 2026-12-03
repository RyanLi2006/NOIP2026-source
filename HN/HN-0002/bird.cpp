#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int mod = 1e9 + 7;
void Add(int &x, ll y) { x = (x + y) % mod; }
int Pow(int x, int y) {
  int b = x, r = 1;
  for(; y; b = (ll)b * b % mod, y /= 2) {
    if(y & 1) r = (ll)r * b % mod;
  }
  return r;
}

const int kN = 5005, kL = kN * kN;
int n, p, cnt;
int a[kN];
int pw[kL], pre[kL];
int f[kN][kN], g[kN];

void Clear() {
  for(int i = 0; i <= n + 2; i++) {
    memset(f[i], 0, sizeof(f[i]));
    g[i] = 0;
  }
}

void PreWork() {
  pw[0] = 1;
  for(int i = 1; i <= n * n; i++) {
    pw[i] = (ll)pw[i - 1] * p % mod;
  }
  for(int i = 1; i <= n * n; i++) {
    pre[i] = pw[i];
    if(i > 1) Add(pre[i], pre[i - 1]);
  }

  f[0][0] = 1;
  for(int i = 1; i <= n; i++) {
    for(int j = i; j > 1; j--) {
      Add(f[i][j], (ll)f[i - j][0] * pw[(i - j) * j]);
      Add(f[i][j], (ll)f[i][j + 1] * pre[j]);
      for(int k = j + 2; k <= i; k++) {
        Add(f[i][j], (ll)f[i][k] * pre[j] % mod * f[k - j - 1][0] % mod * pw[(k - j - 1) * j]);
      }
    }

    Add(f[i][0], (ll)f[i - 1][0] * pre[i] % mod * pw[i - 1]);
    for(int j = 2; j <= i; j++) {
      Add(f[i][0], (ll)f[i][j] * f[j - 2][0] % mod * pre[j - 1] % mod * pw[j - 1]);
    }
  }

  g[0] = 1;
  for(int i = 1; i <= n; i++) {
    Add(g[i], g[i - 1]);
    Add(g[i], f[i][0]);
    for(int j = 1; j < i; j++) {
      Add(g[i], (ll)g[i - j - 1] * f[j][0] % mod * pw[(i - j) * j]);
    }
  }
}

set<vector<int>> st;

void DFS(vector<int> v) {
  if(!st.insert(v).second) return ;
  for(int l = 1; l <= n; l++) {
    for(int r = l; r <= n; r++) {
      for(int x = l; x <= r; x++) {
        auto nv = v;
        fill(nv.begin() + l, nv.begin() + r + 1, x);
        DFS(nv);
      }
    }
  }
}

void Solve(int sid) {
  cin >> n >> p;
  Clear();
  PreWork();
  for(int i = 1; i <= n; i++) cin >> a[i];
  if((1 <= sid) && (sid <= 2)) {
    st.clear();
    DFS(vector<int> (a, a + n + 1));
    int sum = 0;
    for(auto v : st) {
      int prd = 1;
      for(int i : v) prd = (ll)prd * pw[i] % mod;
      Add(sum, prd);
    }
    cout << sum << "\n";
    return ;
  }
  if(sid == 3) {
    cout << f[n][0] << "\n";
    return ;
  }
  cout << g[n] << "\n";
}

int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  int c, t;
  cin >> c >> t;
  while(t--) Solve(c);
  return 0;
}