#include<bits/stdc++.h>

using namespace std;

int c, t, x;
long long a, b, z, ans;

long long gcd(long long x, long long y){
  return (y == 0 ? x : gcd(y, x % y));
}

void solve(){
  cin >> a >> b;
  
  if(a > b) swap(a, b);
  if(a == b){
    cout << a << '\n';
    return;
  }
  ans = a * b / gcd(a, b);
  z = b - a;
  for(long long i = 1, j; i * i <= z; i++){
    if(z % i == 0){
      j = i;
      x = (a+j-1) / j * j - a;
      ans = min(ans, (a + x) * (b + x) / gcd(a+x, b+x));
      j = z / i;
      x = (a+j-1) / j * j - a;
      ans = min(ans, (a + x) * (b + x) / gcd(a+x, b+x));
    }
  }
  cout << ans << '\n';
}

int main(){
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(false), cin.tie(0);
  cin >> c >> t;
  while(t--){
    solve();
  }
  return 0;
}
