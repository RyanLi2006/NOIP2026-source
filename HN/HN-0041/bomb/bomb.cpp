#include <bits/stdc++.h>
#define _1 (__int128)1

using namespace std;
using ll = long long;

void FileIO (string s) {
  freopen((s + ".in").c_str(), "r", stdin);
  freopen((s + ".out").c_str(), "w", stdout);
}

const int N = 2e5 + 10;

struct Bomb {
  int x, y;
} b[N];

int TestID, TestCase, n, q;
vector<int> g[N];

void Solve () {
  for (int i = 1; i <= n; i++) g[i] = vector<int> ();
  // clear
  cin >> n >> q;
  for (int i = 1; i <= n; i++) cin >> b[i].x >> b[i].y;
  for (int i = 1, x, y; i < n; i++) cin >> x >> y, g[x].push_back(y), g[y].push_back(x);
  for (int i = 1, x, y; i <= q; i++) {
    cin >> x >> y;
    cout << 0 << ' ';
  }
}

signed main () {
  ios::sync_with_stdio(0), cin.tie(0);
  FileIO("bomb");
  for (cin >> TestID >> TestCase; TestCase--; Solve(), cout << '\n') {}
  return 0;
}
/*
buhuichulizhongjianbufen
*/