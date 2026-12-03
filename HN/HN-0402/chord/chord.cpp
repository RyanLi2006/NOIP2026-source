#include<bits/stdc++.h>

using namespace std;

int c, t, a, b;

long long Work(int x){
  return (x - b % x) % x;
}

void Solve(){
  cin >> a >> b;
  if(a == b){
    cout << a << '\n';
    return ;
  }
  if(a < b) swap(a, b);
  int k = a - b;
  long long ans = LLONG_MAX;
  for(int i = 1; i * i <= k; i++){
    if(k % i == 0){
      long long now = Work(i);
      ans = min(ans, (a + now) * (b + now) / i);
      now = Work(k / i);
      ans = min(ans, (a + now) * (b + now) / (k / i));
    }
  }
  cout << ans << '\n';
}

int main(){
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  for(cin >> c >> t; t--; Solve()){
  }
  return 0;
}
