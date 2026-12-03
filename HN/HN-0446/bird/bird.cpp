#include<bits/stdc++.h>

using namespace std;

const int N = 5005, mod = 1e9 + 7;

int vis[N], n, p, a[N], c[N], ans, powb[N];
vector<int>g[N];
map<vector<int>, int>mp;

void dfs(){
  vector<int>ex;
  for(int i = 1; i <= n; i++){
    ex.push_back(a[i]);
  }
  if(mp.count(ex))return ;
  mp[ex] = 1;
  int b[114];
  int res = 1;
  for(int i = 1; i <= n; i++){
    b[i] = a[i];
    res = 1ll * res * powb[b[i]] % mod;
    //cout << b[i] << ' ';
  }
  ans = (res + ans) % mod;
  for(int i = 1; i <= n; i++){
    for(int l = 1; l <= i; l++){
      for(int r = i; r <= n; r++){
        for(int k = l; k <= r; k++){
          a[k] = i;
        }
        dfs();
        for(int k = 1; k <= n; k++){
          a[k] = b[k];
        }
      }
    }
  }
}

void Solve(){
  mp.clear();
  cin >> n >> p;
  powb[0] = 1;
  for(int i = 1; i <= n; ++i){
    powb[i] = 1ll * powb[i - 1] * p % mod;
  }
  for(int i = 1; i <= n; i++){
    cin >> a[i];
  }
  ans = 0;
  dfs();
  cout << ans <<'\n';
}

int main(){
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  int opt, T;
  for(cin >> opt >> T; T--; Solve());
  return 0;
}
