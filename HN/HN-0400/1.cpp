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
const int N = 5e5 + 5, P = 1e9 + 7;
inline int power(int a, int b) {
  int res = 1;
  while(b) {
    if(b & 1) res = res * a % P;
    a = a * a % P;
    b >>= 1;
  }
  return res;
}
int n, p, a[N], res;
set<array<int, 6> > mp;
array<int, 6> t;
vector<int> vt;
map<int, int> ppp;
void dfs(array<int, 6> at) {
  if(mp.count(at)) return ;
  mp.insert(at);
  (res += power(p, at[0] + at[1] + at[2] + at[3] + at[4] + at[5])) %= P;
  ++ ppp[at[0] + at[1] + at[2] + at[3] + at[4] + at[5]];
  for(int i = 1;i <= n;++ i) {
    for(int j = i;j <= n;++ j) {
      for(int k = i;k <= j;++ k) {
        array<int, 6> td = at;
        for(int l = i - 1;l < j;++ l) td[l] = k;
        dfs(td);
      }
    }
  }
  return ;
}
void solve() {
  n = read(), p = read();
  for(int i = 1;i <= n;++ i) {a[i] = read();}
  for(int i = n + 1;i <= 6;++ i) a[i] = 0;
  mp.clear();
  res = 0;
  dfs({a[1], a[2], a[3], a[4], a[5], a[6]});
  for(pair<int, int> it : ppp) cout << it.first << ' ' << it.second << '\n'; 
  cout << res << '\n';
  cout << "---------------------\n";
  return ;
}
signed main() {
  // freopen("bird.in", "r", stdin);
  // freopen("bird.out", "w", stdout);
  read();
  int T = read();
  while(T --)
    solve();
  return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/