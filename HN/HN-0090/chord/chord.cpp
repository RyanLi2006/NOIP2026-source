#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int a,b;
vector<int> F(int x) {
  vector<int> p;
  for (int i=1; i*i<=x; i++) {
    if (x%i==0) {
      p.push_back(i);
      if (x/i!=i) {
        p.push_back(x/i);
      }
    }
  }
  return p;
}
void solve() {
  cin >> a >> b;
  if (a>b) swap(a,b);
  int res=b-a;
  if (a==1) {
    cout << b << "\n";
  } else if (a==b) {
    cout << a << "\n";
  } else {
    vector<int> p=F(res);
    int ans=1e18;
    for (int o : p) {
      int nd=(a+o-1)/o*o,x=nd-a;
      ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
    }
    cout << ans << "\n";
  }
}
signed main() {
  ios::sync_with_stdio(0);
  cin.tie(0);
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  cin >> C >> T;
  while (T--) {
    solve();
  }
  return 0;
}
/*
1 2
54 41
80 41
*/
