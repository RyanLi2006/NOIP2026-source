#include<bits/stdc++.h>

using namespace std;

int c, t;
long long a, b;

void Solve(){
  cin >> a >> b;
  if(c <= 9){
    long long ans = a * b;
    for(long long x = 0; ; x++){
      if(a + x > ans || b + x > ans) break;
      ans = min((a + x) * (b + x) / __gcd(a + x, b + x), ans);
    }
    cout << ans << '\n';
  }else if(c <= 12){
    cout << a * b << '\n';
  }else if(c <= 15){
    long long ans = a * b;
    for(long long x = 0; x <= abs(a - b); x++){
      ans = min((a + x) * (b + x) / __gcd(a + x, b + x), ans);
    }
    cout << ans << '\n';
  }else if(c <= 18){
    long long p = abs(a - b);
    if(a > b) swap(a, b);
    for(long long i = 1; ; i++){
      if(i * p > a){
        cout << (i * p) * (i * p - a + b) / __gcd(i * p, i * p - a + b) << '\n';
        return;
      }
    }
  }

}

int main(){
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin >> c >> t;
  while(t--){
    Solve();
  }
  return 0;
}
