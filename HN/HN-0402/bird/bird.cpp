#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 5e3 + 5;
const int M = 85;
const int mod = 1e9 + 7;

ll f[N], power[N];
int c, t, n, p, a[N], s[M][M], dp[M][M][M][2];

bool checkin(int x, int l, int r){
  return x >= l && x <= r;
}

void Solve(){
  cin >> n >> p;
  for(int i = 1; i <= n; i++) cin >> a[i];
  power[0] = 1;
  for(int i = 1; i <= n; i++) power[i] = power[i - 1] * p % mod;
  for(int i = 1; i <= n; i++){
    for(int j = 1; j <= n; j++){
      for(int k = 1; k <= n; k++){
        dp[i][j][k][0] = dp[i][j][k][1] = 0;
      }
    }
  }
  for(int i = 1; i <= n; i++){
    for(int j = 1; j <= n; j++){
      dp[i][i][j][1] = (dp[i][i][j][1] + power[j]) % mod;
    }
  }
  for(int len = 1; len <= n; len++){
    for(int r = len; r <= n; r++){
      int l = r - len + 1;
      s[l][r] = 0;
      for(int i = l; i <= r; i++){
        s[l][r] = (s[l][r] + dp[l][r][i][1]) % mod;
      }
    }
    for(int r = len; r <= n; r++){
      int l = r - len + 1;
      if(r == n) continue;
      for(int i = l; i <= n; i++){
        dp[l][r + 1][i][1] = (dp[l][r + 1][i][1] + 1ll * power[i] * dp[l][r][i][0]) % mod;
        dp[l][r + 1][i][1] = (dp[l][r + 1][i][1] + 1ll * power[i] * dp[l][r][i][1]) % mod;
        //if(l == 1 && r == 1 && i == 2) cout << power[i] << ' ' << dp[l][r][i][1] << '\n';
      }
      for(int i = l; i <= n; i++){
        for(int j = r + 1; j <= n; j++){
          int now = s[r + 1][j];
          if(r + 1 <= i && i <= j){
            now = (now + mod - dp[r + 1][j][i][1]) % mod;
          }
          dp[l][j][i][0] = (dp[l][j][i][0] + 1ll * now * (dp[l][r][i][0] + dp[l][r][i][1])) % mod;
        }
      }
    }
  }
  f[0] = 1;
  for(int i = 1; i <= n; i++){
    f[i] = 0;
    for(int j = 1; j <= i; j++){
      int now = s[j][i];
      if(i == j && a[i] >= j && a[i] <= i){
        now = (now + mod - power[a[i]]) % mod;
      }
      f[i] = (f[i] + 1ll * f[j - 1] * now) % mod;
    }
    f[i] = (f[i] + 1ll * f[i - 1] * power[a[i]]) % mod;
  }
  cout << f[n] << '\n';
}

int main(){
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  for(cin >> c >> t; t--; Solve()){
  }
  return 0;
}
