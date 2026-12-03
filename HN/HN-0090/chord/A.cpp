#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
long long a,b;
bool F(long long x) {
  for (int i=2; i*i<=x; i++) {
    if (x%i==0) {
      return 0;
    }
  }
  return 1;
}
void solve() {
  cin >> a >> b;
  if (a>b) swap(a,b);
  int res=b-a;
    int min1=1e18;
    for (int i=0; i<=2000; i++) {
      min1=min(min1,(a+i)*(b+i)/__gcd(a+i,b+i));
    }
    for (int i=0; i<=2000; i++) {
      if (min1==(a+i)*(b+i)/__gcd(a+i,b+i)) {
        cout << i << " ";
      }
    }
    cout << "\n";
    cout << min1 << "\n";
}
signed main() {
  ios::sync_with_stdio(0);
  cin.tie(0);
  //freopen("chord.in","r",stdin);
  //freopen("chord.out","w",stdout);
  cin >> C >> T;
  while (T--) {
    solve();
  }
  return 0;
}
/*
1 1
82 41
*/
