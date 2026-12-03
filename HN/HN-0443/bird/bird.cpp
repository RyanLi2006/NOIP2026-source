#include<bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7, MAXN = 5e3 + 5;

int type, n, p;

int Pow(int x, int y){
  int res = 1;
  for(; y; y >>= 1, x = 1ll * x * x % MOD){
    if(y & 1) res = 1ll * res * x % MOD;
  }
  return res;
}

namespace Solution1{

const int MAXV = 666670;

vector<int> use;
bool vis[MAXV];
int ans;

int Get(const vector<int> &v){
  int res = 0;
  for(int i = 1; i <= n; i++) res = res * 10 + v[i];
  return res;
}

void DFS(const vector<int> &a){
  int id = Get(a);
  if(vis[id]) return;
  use.push_back(id);
  vis[id] = 1;
  int s = 0;
  for(int i = 1; i <= n; i++) s += a[i];
  (ans += Pow(p, s)) %= MOD;
  vector<int> c;
  for(int x = 1; x <= n; x++){
    for(int l = 1; l <= x; l++){
      c = a;
      for(int i = l; i <= x; i++) c[i] = x;
      for(int r = x; r <= n; r++){
        c[r] = x;
        DFS(c);
      }
    }
  }
}

void Solve(){
  vector<int> a(n + 1);
  ans = 0;
  for(int i = 1; i <= n; i++) cin >> a[i];
  DFS(a);
  cout << ans << '\n';
  for(int x : use) vis[x] = 0;
}

}

namespace Solution2{

int pw[MAXN], f[MAXN];

void Solve(){
  for(int i = 1, x; i <= n; i++) cin >> x;
  pw[0] = 1;
  for(int i = 1; i <= n; i++) pw[i] = 1ll * pw[i - 1] * p % MOD;
  int ans = 1, s = 0;
  for(int i = 0; i <= n; i++) (s += pw[i]) %= MOD;
  for(int i = 1; i <= n; i++) ans = 1ll * ans * s % MOD;
  ans = (ans + 1) % MOD;
  f[0] = 1;
  for(int i = 1; i <= n; i++){
    f[i] = f[i - 1];
    int s = 0;
    for(int j = 0; j <= n; j++){
      if(i != j) (s += pw[j]) %= MOD; 
    }  
    f[i] = 1ll * f[i] * s % MOD;
  }
  cout << (ans - f[n] + MOD) % MOD << '\n';
}

}

namespace Solution3{

int pw[20][20], f[17][1 << 16], a[17];

void Solve(){
  for(int i = 0; i <= n; i++){
    pw[i][0] = 1;
    int x = Pow(p, i);
    for(int j = 1; j <= n; j++) pw[i][j] = 1ll * pw[i][j - 1] * x % MOD;
  }
  for(int i = 1; i <= n; i++) cin >> a[i];
  for(int i = 0; i <= n; i++){
    for(int j = 0; j < 1 << n; j++) f[i][j] = 0;
  }
  f[0][0] = 1;
  for(int i = 1; i <= n; i++){
    for(int j = 0; j < 1 << n; j++){
      if(!f[i - 1][j]) continue;
      (f[i][j] += f[i - 1][j]) %= MOD;
      for(int l = 0; l < i; l++){
        if(l != i - 1 && ((j >> l & 1) || (a[l + 1] == i))) continue;
        int s = j, c = 0;
        for(int p = l; p < i - 1; p++){
          if(!(j >> p & 1)) c++, s |= 1 << p;
        }
        for(int r = i - 1; r < n; r++){
          if(!(j >> r & 1)) c++, s |= 1 << r;
          if(r != i - 1 && ((j >> r & 1) || (a[r + 1] == i))) continue;
          if(l == r && ((j >> l & 1) || (a[l + 1] == i))) continue;
          (f[i][s] += 1ll * pw[i][c] * f[i - 1][j] % MOD) %= MOD;
        }
      }
    }
  }
  int ans = 0;
  for(int i = 0; i < 1 << n; i++){
    int s = 1;
    for(int j = 0; j < n; j++){
      if(!(i >> j & 1)) s = 1ll * s * pw[a[j]][1] % MOD;
    }
    (ans += 1ll * s * f[n][i] % MOD) %= MOD;
  }
  cout << ans  << '\n';
}

}

void Solve(){
  cin >> n >> p;
  if(type <= 2){
    Solution1::Solve();
  }else if((type >= 4 && type <= 5) || type == 10 || (type >= 12 && type <= 13) || (type >= 20 && type <= 21)){
    Solution2::Solve();
  }else if(type <= 9){
    Solution3::Solve();
  }
}

int main(){
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int T; for(cin >> type >> T; T; Solve(), T--);
  return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/