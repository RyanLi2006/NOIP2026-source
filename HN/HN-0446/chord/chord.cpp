#include<bits/stdc++.h>

using namespace std;

using LL = long long;

LL ans;
int a, b, T;

void Work(int p){
  int x = (p - b % p) % p;
  ans = min(ans, (1ll * a * b + 1ll * (a + b) * x + 1ll * x * x) / p);
}

void Solve(){
  cin >> a >> b;
  if(a == b){
    cout << a << '\n';
    return ;
  }
  if(a < b)swap(a, b);
  int k = a - b;
  ans = (LL)(1e18);
  for(int i = 1; 1ll * i * i <= k; i++){
    if(k % i == 0){
      Work(i);
      Work(k / i);
    }
  }
  cout << ans << '\n';
}

int main(){
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  int opt;
  for(cin >> opt >> T; T--; Solve());
  return 0;
}
