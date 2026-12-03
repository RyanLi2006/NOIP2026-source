#include<bits/stdc++.h>
#define int long long
using namespace std;
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
const int Val = 1000;
signed main() {
  cout << 0 << ' ' << 100 << '\n';
  int T = 100;
  while(T --) {
    cout << rnd() % Val + 1 << ' ' << rnd() % Val + 1 << '\n';
  }
  return 0;
}