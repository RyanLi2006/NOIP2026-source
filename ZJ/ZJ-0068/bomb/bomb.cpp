#include <bits/stdc++.h>

#define int long long
#define ll long long
#define ull unsigned long long
#define fi first
#define se second
#define pb push_back
#define pii std::pair<int, int> 
#define REP(i, l, r)  for(int i = l;i <= r;i++)
#define DEP(i, r, l)  for(int i = r;i >= l;i--)

void read(){}
template<typename T1, typename ...T2>inline void read(T1 &x, T2 &...oth) {
  x = 0;
  int ch = getchar(), f = 0;
  while(ch < '0' or ch > '9') {
    if (ch == '-')  f = 1;
    ch = getchar();
  }
  while('0' <= ch and ch <= '9') {
    x = (x << 3) + (x << 1) + (ch ^ 48);
    ch = getchar();
  }
  if (f)  x = -x;
  read(oth...);
}
int C;
namespace YZLK{
  const int N = 2e5 + 10;
  int n, q;
  pii a[N];
  std::vector<int> ve[N];
  void main() {
    read(n, q);
    REP(i, 1, n)  read(a[i].fi, a[i].se), ve[i].clear();
    REP(i, 1, n) {
      int u, v;
      read(u, v);
      ve[u].pb(v);
      ve[v].pb(u);
    }
    
    return;
  }
}

signed main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  int T = 1;
  read(C, T);
  while(T--) {
    YZLK::main();
  }
  // fclose(stdin);
  // fclose(stdout);
  return 0;
}