#include <bits/stdc++.h>
using namespace std;
#define int long long

int C, T, n, m;

signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(0);
  for(cin>> C>> T; T--; ) {
    cin>> n>> m;
    if(n>m) swap(n, m);
    if(n==m) cout<< n<< '\n';
    else if(n==1) cout<< m<< '\n';
    else {
      int d=m-n, ans=LLONG_MAX;
      for(int i=1; i*i<=d; i++) {
        if(d%i) continue;
        int x=((n-1)/i+1)*i, y=((m-1)/i+1)*i;
        ans=min(ans, x*y/__gcd(x, y));
        if(i!=d/i) {
          x=((n-1)/(d/i)+1)*(d/i), y=((m-1)/(d/i)+1)*(d/i);
          ans=min(ans, x*y/__gcd(x, y));
        }
      }
      cout<< ans<< '\n';
    }
  }
  return 0;
}