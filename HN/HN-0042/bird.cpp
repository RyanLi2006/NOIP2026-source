#include <bits/stdc++.h>
using namespace std;

void File(){
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
}

using ll = long long;
const int kN = 5003;
int n, p, a[kN], ans, b[kN];
bool vis[666667];
const int mod = 1e9 + 7;
int Pow(int a, int b){
  int res = 1;
  for(; b; b >>= 1){
    if(b & 1) res = 1ll * res * a % mod;
    a = 1ll * a * a % mod;
  }
  return res;
}
vector<int> vec;
void dfs(int step){
  int s = 0, sum = 0;
  for(int i = 1; i <= n; i++) s = s * 10 + b[i], sum += b[i];
  if(!vis[s]){
    ans = (ans + Pow(p, sum)) % mod, vec.push_back(s);
  }
  vis[s] = 1;
  if(step == n + 1) return ;
  for(int l = 1; l <= n; l++){
    for(int x = l; x <= n; x++){
      for(int r = x; r <= n; r++){
        int s = 0;
        for(int k = 1; k <= n; k++) s = s * 10 + b[k];
        for(int k = l; k <= r; k++) b[k] = x;
        dfs(step + 1); 
        for(int k = n; k >= 1; k--) b[k] = s % 10, s /= 10;
      }
    }
  }
  return ;
}
void solve(int cid){
  cin >> n >> p;
  for(int i = 1; i <= n; i++) cin >> a[i], b[i] = a[i];
  if(n > 6) return ;
  ans = 0;
  dfs(1);
  cout << ans << '\n';
  for(int i : vec) vis[i] = 0;
  vec.clear();
  return ;
}
signed main(){
  File();
  ios::sync_with_stdio(0), cin.tie(0);
  int cid, T; cin >> cid >> T;
  while(T--) solve(cid);
  return 0;
}