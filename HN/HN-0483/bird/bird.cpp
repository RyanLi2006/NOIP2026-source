#include <bits/stdc++.h>
#define int ll
//#define DEBUG
using namespace std;
using ll = long long;

const int kMod = 1000000007;

struct myhash {
  int operator()(const vector<int> &x) const {
    int s = 0;
    for(auto i : x) s += i;
    return s;
  }
}h;

int c, t, n, p, x;
unordered_set<vector<int>, myhash> st;

void DFS(vector<int> x) {
  if(st.find(x) != st.end()) return ;
  st.insert(x);
  for(int i = 0; i < x.size(); i++) {
    for(int j = 0; j <= i; j++) {
      for(int k = i; k < x.size(); k++) {
        vector<int> y = x;
        fill(y.begin() + j, y.begin() + k + 1, i + 1);
        DFS(y);
      }
    }
  }
}

signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  #ifndef DEBUG
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  #endif // DEBUG
  for(cin >> c >> t; t--; ) {
    cin >> n >> p;
    if(c == 0 || c == 1 || c == 2) {
      vector<int> a(n, 0);
      for(auto &i : a) cin >> i;
      DFS(a);
      int ans = 0;
      for(auto i : st) {
        int ts = h(i), tx = 1;
        for(; ts--; tx = tx * p % kMod);
        ans = (ans + tx) % kMod;
      }
      cout << ans << '\n';
      st.clear();
    }
  }
  return 0;
}
