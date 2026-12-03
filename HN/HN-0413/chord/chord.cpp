#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;
using ll = long long;

ll l, x, y, t, m, ans, c;

struct node1{
  ll x, p;
}a[N];

ll gcd(ll x, ll y){
  if(y == 0){
    return x;
  }
  return gcd(y, x % y);
}

void init(){
  l = 0;
  if(x < y){
    swap(x, y);
  }
  m = x - y;
  ans = x / gcd(x, y) * y;
}

void dfs(ll xx, ll cnt){
  if(xx == l + 1){
    if(cnt != 1){
      ll k = cnt - x % cnt;
      ans = min(ans, (x + k) / gcd(x + k, y + k) * (y + k));
    }
    return;
  }
  ll o = 1;
  for(int i = 0; i <= a[xx].p; i++){
    dfs(xx + 1, cnt * o);
    o *= a[xx].x;
  }
}

void solve(){
  cin >> x >> y;
  init();
  for(int i = 2; i <= sqrt(m); i++){
    ll cnt = 0;
    while(m % i == 0){
      m /= i;
      cnt++;
    }
    if(cnt > 0){
      l++;
      a[l] = {i, cnt};
    }
  }
  if(m > 1){
    l++;
    a[l] = {m, 1};
  }
  dfs(1, 1);
  cout << ans << '\n';
}

int main(){
  ios::sync_with_stdio(0),cin.tie(0);
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin >> c >> t;
  while(t--){
    solve();
  }
  return 0;
}
