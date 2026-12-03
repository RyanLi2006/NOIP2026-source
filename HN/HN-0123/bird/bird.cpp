#include <bits/stdc++.h>

using namespace std;

const int MAXN = 5e3 + 1;
const int mod = 1e9 + 7;

int c, t, n, p, ans, a[MAXN];

inline int power(int a, int b){
  if(!b){
    return 1;
  }
  int t = power(a, b / 2);
  t = 1ll * t * t % mod;
  if(b & 1){
    t = 1ll * t * a % mod;
  }
  return t;
}

inline void dfs(int x, int last, int sum1, int sum2){
  if(x == n + 1){
    int v = a[last];
    bool f = 0;
    for(int i = last + 1; i <= n; i++){
      f &= (v == a[i]);
    }
    for(int i = last; i <= n; i++){
      if(f && i == v){
        continue;
      }
      (ans += power(p, sum2 + i * (n - last + 1))) %= mod;
    }
    (ans += power(p, sum2 + sum1)) %= mod;
    return;
  }
  dfs(x + 1, last, sum1 + a[x], sum2);
  if(x == 1){
    return;
  }
  int v = a[last];
  bool f = 0;
  for(int i = last + 1; i < x; i++){
    f &= (v == a[i]);
  }
  for(int i = last; i < x; i++){
    if(f && i == v){
      continue;
    }
    dfs(x + 1, x, a[x], sum2 + i * (x - last));
  }
  dfs(x + 1, x, a[x], sum2 + sum1);
}

inline void Solve(){
  cin >> n >> p;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
  }
  dfs(1, 1, a[1], 0);
  cout << ans << '\n';
  ans = 0;
}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  //freopen("bird.in", "r", stdin);
  //freopen("bird.out", "w", stdout);
  cin >> c >> t;
  while(t--){
    Solve();
  }
  return 0;
}
