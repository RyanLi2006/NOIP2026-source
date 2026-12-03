#include<bits/stdc++.h>
using namespace std;
//#define int long long
//constexpr int N = ; 
using ll = long long;
ifstream fin("chord.in");
ofstream fout("chord.out"),ferr("chord.log");
void solve(){
  int a,b;
  fin >> a >> b;
  int d = abs(a - b);
  if (a == b){
    fout << a << "\n";
    return;
  }
  ll mn = 1e18;
  auto get = [&](int x){
    return 1ll * ((a + x - 1) / x)* ((b + x - 1) / x) * x ;
  };
  for (int i = 1;i * i <= d;i++){
    if(d % i == 0){
      mn = min({mn,get(i),get(d / i)});

    }
  }
  fout << mn << "\n";
}
signed main(){
  int c,t;
  for (fin >> c >> t;t--;){
    solve();
  }
  assert(clock() <= 900000);
  return 0;
} 