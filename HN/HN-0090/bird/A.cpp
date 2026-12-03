#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=510,mod=1e9+7;
int n,p,a[MAXN],ans;
int b[MAXN];
int qpow(int x, __int128 y) {
  return (!y ? 1 : (y & 1 ? x : 1)*qpow(x*x%mod,y/2)%mod);
}
void dfs(int x) {
  if (x==n+1) {
    int flag=1,sum=0;
    for (int i=1; i<=n; i++) {
      sum+=b[i];
    }
    for (int i=1; i<=n; i++) {
      if (a[i]!=b[i]) {
        int j=i;
        while (j+1<=n && b[j+1]==b[i]) j++;
        if (b[i]>=i && b[i]<=j) {
        } else {
          flag=0;
        }
        i=j;
      }
    }
    if (flag==1) {
      (ans+=qpow(p,sum))%=mod;
    }
    return;
  }
  for (int i=1; i<=n; i++) {
    b[i]=i;
    dfs(x+1);
  }
}
void solve() {
  cin >> n >> p;
  for (int i=1; i<=n; i++) {
    cin >> a[i];
  }
  if (n<=6) {
    dfs(1);
    cout << ans << "\n";
    return;
  }
  int sum=0;
  for (int i=1; i<=n; i++) {
    (sum+=a[i])%=mod;
  }
  cout << qpow(p,sum) << "\n";
}
signed main() {
  //freopen("bird.in","r",stdin);
 //freopen("bird.out","w",stdout);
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
