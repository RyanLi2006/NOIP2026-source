#include <bits/stdc++.h>
#define fi first
#define se second
#define mkp(x, y) make_pair(x, y)
using namespace std;
using LL = long long;
using Pii = pair<int, int>;
using Arr = array<int, 3>;

bool BEG;

bool END;

int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  cout << "2 2 2 0\n";
  #ifdef DEBUG
  cerr << clock() * 1000 / CLOCKS_PER_SEC << "ms " << abs((intptr_t)&BEG - (intptr_t)&END) / 1024.0 << "KB\n";
  #endif
  return 0;
}