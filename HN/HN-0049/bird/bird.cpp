#include <bits/stdc++.h>

using namespace std;

const int MAXN = 5e3 + 10, P = 1e9 + 7;

int c, t, n, p, a[MAXN], pow2[MAXN * MAXN];

void Solve(){
  cin >> n >> p;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
  }
  pow2[0] = 1;
  for(int i = 1; i <= n * n; i++) pow2[i] = pow2[i - 1] * 1ll * p % P;
  long long ans = 0;
  for(int i = n; i <= n * n; i++) ans = (ans + pow2[i]) % P;
  cout << ans << '\n';
}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin >> c >> t;
  while(t--){
    Solve();
  }
  return 0;
}