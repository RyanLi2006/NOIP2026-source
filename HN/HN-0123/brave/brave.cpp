#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int MAXN = 5e5 + 1;

int c, t, n, q, y, a[MAXN], x[MAXN];
ll b, r;
bool dir, vis[MAXN];

set<pair<int, int>> s;
vector<int> vt;

inline void solve(){
  cin >> b >> y >> r;
  dir = 1;
  s.clear();
  for(int i = 1; i <= n; i++){
    s.insert({x[i], i});
  }
  for(const auto &v : vt){
    vis[v] = 0;
  }
  vt.clear();
  while(1){
    auto it = s.upper_bound({y, 0});
    if(!dir){
      if(it == s.begin()){
        break;
      }
      --it;
    }else{
      if(it == s.end()){
        //cout << 2 << ' ';
        break;
      }
    }
    int x = it -> first, p = it -> second;
    if(abs(x - y) > r){
        //cout << 3 << ' ';
      break;
    }
    if(a[p] > b){
      /*if(vis[p]){
        break;
      }*/
      dir ^= 1, vis[p] = 1, vt.push_back(p);
      r -= abs(x - y);
      y = x;
    }else{
      b += a[p], s.erase(it);
      r -= abs(x - y);
      y = x;
    }
  }
  cout << b << ' ';
}

inline void Solve(){
  cin >> n >> q;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
  }
  for(int i = 1; i <= n; i++){
    cin >> x[i];
  }
  while(q--){
    solve();
  }
  cout << '\n';
}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin >> c >> t;
  while(t--){
    Solve();
  }
  return 0;
}
