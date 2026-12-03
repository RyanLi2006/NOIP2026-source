#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 1e4 + 5;

ll k[N];

ll gcd(ll a, ll b){
  if(!b) return a;
  return gcd(b, a % b);
}

void Solve(){
  ll a, b;
  cin >> a >> b;
  if(a == b || abs(a - b) == 1){
    cout << a * b / gcd(a, b) << '\n';
    return;
  }
  if(a >= b) swap(a, b);
  ll x = b - a, v = 0;
  for(int i = 1; i * i <= x; i++){
    if(x % i == 0){
      k[++v] = i;
      if(i * i != x) k[++v] = x / i;
    }
  }
  ll minn = LLONG_MAX;
  for(int i = 1; i <= v; i++){
    ll y = a / k[i] + (a % k[i] != 0), z = b / k[i] + (b % k[i] != 0);
    ll p = y * k[i], q = z * k[i];
    minn = min(minn, p * q / gcd(p, q));
  }
  cout << minn << '\n';
}

int main(){
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  int c, t;
  cin >> c >> t;
  while(t--){
    Solve();
  }
  return 0;
}
