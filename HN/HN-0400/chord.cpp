#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
  int x = 0, f = 1;
  char ch = getchar();
  while('0' > ch || ch > '9') {
    if(ch == '-') f = -1;
    ch = getchar();
  }
  while('0' <= ch && ch <= '9') {
    x = (x << 1) + (x << 3) + (ch & 15);
    ch = getchar();
  }
  return x * f;
}
int a, b;
vector<int> pd;
void solve() {
  a = read(), b = read();
  if(a > b) swap(a, b);
  // a <= b
  int x = b - a, Pm = 2;
  bool flag = false;
  if(a % b == 0 || b % a == 0) {cout << max(a, b) << '\n';return ;}
  if(x == 0) {cout << a << '\n';return ;}
  if(x == 1) {cout << a * b << '\n';return ;}
  pd.clear();
  pd.push_back(1);
  pd.push_back(x);
  for(int i = 2;i * i <= x;++ i) {
    if(x % i == 0) {
      pd.push_back(i);
      if(i * i != x) pd.push_back(x / i);
    }
  }
  int res = 1e18;
  for(int it : pd) {
    int Dtx = (it - a % it) % it;
    res = min(res, (a + Dtx) / it * (b + Dtx));
  }
  cout << res << '\n';
  return ;
}
signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  read();
  int T = read();
  while(T --)
    solve();
  return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/