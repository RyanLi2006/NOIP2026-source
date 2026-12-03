#include <bits/stdc++.h>
#define int long long
using namespace std;
ifstream fin("bird.in");
ofstream fout("bird.out");
const int N = 100, mod = 1e9 + 7;
int tc, t, n, a[N], p, ans;
vector<int> e;
set<vector<int>> s;
void dfs() {
  if (s.count(e)) {
    return;
  }
    s.insert(e);
    int sum = 0;
    for (auto i : e) sum += i;
    // cout << '\n';
    int mul = 1;
    while (sum--) {
        mul = mul * p % mod;
    }
    ans = (ans + mul) % mod;
    vector<int> tmp = e;
    dfs();
    for (int c = 1; c <= n; c++) {
        for (int l = 1; l <= c; l++) {
        for (int r = c; r <= n; r++) {
            int cnt = 0;
            for (int j = l - 1; j < r; j++) e[j] = c;
            dfs();
            e = tmp;
        }
        }
    }
}
signed main() {  
  fin >> tc >> t;
  while (t--) {
      e.clear();
    ans = 0;
    fin >> n >> p;
    for (int i = 1; i <= n; i++) fin >> a[i], e.push_back(a[i]);
    dfs();
    fout << ans << '\n';
  }
  return 0;
}