#include <iostream> 
#include <vector>
#include <queue> 
#include <set> 

using namespace std;
using ll = long long;

void file () {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
}

const int Mod = 1e9 + 7; 

void fakemain () {
  int n, p;
  cin >> n >> p;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  queue<vector<int>> q; 
  set<vector<int>> st;
  q.push(a); 
  st.insert(a);
  while (!q.empty()) {
    vector<int> b = q.front(); 
    q.pop();
    for (int x = 1; x <= n; ++x) {
      for (int i = 0; i <= x - 1; ++i) {
        for (int j = x - 1; j < n; ++j) {
          vector<int> _b = b;
          for (int k = i; k <= j; ++k) _b[k] = x;
          if (!st.count(_b)) {
            st.insert(_b);
            q.push(_b);
          }
        }
      }
    }
  }
  int ans = 0; 
  for (auto a : st) {
    int sum = 1;
    for (auto i : a) {
      for (int j = 1; j <= i; ++j) sum = ll(sum) * p % Mod;
    }
    ans = (ans + sum) % Mod;
  }
  cout << ans << '\n';
}

int main () {
  file();
  cin.tie(0)->sync_with_stdio(0);
  int c, t;
  cin >> c >> t;
  while (t--) fakemain(); 
  return 0; 
}