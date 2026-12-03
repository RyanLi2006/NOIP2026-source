#include<bits/stdc++.h>

using namespace std;

using ll = long long;
using pii = pair<int, int>;
using ull = unsigned long long;

const int INF = 1e9 + 5;

int a, b;

int GCD(int x, int y){
  return !y ? x : GCD(y, x % y);
}

ll LCM(int x, int y){
  return 1ll * x / GCD(x, y) * y;
}

void Solve(){
  cin >> a >> b;
  if(a > b) swap(a, b);
  if(a == b) return cout << a << '\n', void();
  if(a == 1) return cout << b << '\n', void();
  int d = b - a;
  if(a > d){
    int x;
    if(a % d == 0) x = 0;
    else x = d - (a % d);
    cout << LCM(a + x, b + x) << '\n';
  }else{
    vector<int> vec;
    for(int i = 1; 1ll * i * i <= d; i++){
      if(d % i == 0){
        vec.push_back(i);
        if(i * i != d) vec.push_back(d / i);
      }
    }
    int x = INF;
    for(int v : vec){
      if(v >= a) x = min(x, v - a);
    }
    cout << LCM(a + x, b + x) << '\n';
  }
}

int main(){
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int type, T; for(cin >> type >> T; T; Solve(), T--);
  return 0;
}