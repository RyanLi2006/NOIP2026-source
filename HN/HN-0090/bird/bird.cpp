#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=510,mod=1e9+7;
int f[MAXN*MAXN][MAXN],nxt[MAXN*MAXN][MAXN];
int n,p,a[MAXN];
int qpow(int x, __int128 y) {
  return (!y ? 1 : (y & 1 ? x : 1)*qpow(x*x%mod,y/2)%mod);
}
void solve() {
  cin >> n >> p;
  for (int i=1; i<=n; i++) {
    cin >> a[i];
  }
  int sum=0;
  for (int i=1; i<=n; i++) {
    (sum+=a[i])%=mod;
  }
  cout << qpow(p,sum) << "\n";
}
signed main() {
  freopen("bird.in","r",stdin);
 freopen("bird.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0);
  int C,T;
  cin >> C >> T;
  while (T--) {
    solve();
  }
  return 0;
}
/*
0 1
2 2
1 2
*/
