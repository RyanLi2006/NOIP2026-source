#include<bits/stdc++.h>
using namespace std;

constexpr int N = 105,M = 100 * 100 + 5,mod = 1e9 + 7; 
using ll = long long;
ifstream fin("bird.in");
ofstream fout("bird.out"),ferr("bird.log");
int n,p,sum,kp[M];
array<int,17> a;
map<array<int,17>,bool> mp;
void dfs(const array<int,17>& a){
  if (mp.count(a)){
    return;
  }
  mp[a] =1 ;
  int ans = 0;
  for (int l =1;l <= n;l++){
    ans += a[l];
    for (int r = l;r <= n;r++){
      array<int,17> b = a;
      for (int x =l ;x <= r;x++){
        for (int k = l;k <= r;k++){
          b[k] = x;
        }
        dfs(b);
      }
    }
  }
  //cerr << ans << "\n";
  sum = (sum + kp[ans]) % mod;
}
void solve(){
  fin >> n >> p;
  sum = 0;
  if(n > 100){
    assert(0);
  }
  kp[0] = 1;
  for (int i = 1;i <= n * n;i++){
    kp[i] = 1ll * kp[i - 1] * p % mod;
  }
  for (int i = 1;i <= n;i++){
    fin >> a[i];
  }
  mp.clear();
  dfs(a);
  fout << sum << "\n";
}
signed main(){
  int c,t;
  for (fin >> c >> t;t--;){
    solve();
  }
  cerr << clock() << "\n";
  return 0;
} 