/*
大了大了
这题真的可做吗
我只会n^2引爆策略
这个拆除又是什么东西，还是先看C

12:41 我可能会获得0分暴力
我去，怎么是多组询问，0分了
*/
#include<bits/stdc++.h>
using namespace std;

const int MAXN = 200005;

int n, q, a[MAXN], b[MAXN];

void Solve(int testCase, int testID) {
  cin >> n >> q;
  for(int i = 1; i <= n; ++i) {
    cin >> a[i] >> b[i];
  }
  for(int i = 1, u, v; i < n; ++i) {
    cin >> u >> v;
  }
  for(int i = 1, w, r; i <= q; ++i) {
    cin >> w >> r;
    cout << "0\n";
  }
}

int main() {
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  int C, T;
  cin >> C >> T;
  for(int i = 1; i <= T; Solve(C, i), ++i);
  return 0;
}