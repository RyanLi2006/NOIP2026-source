/*
Makka Pakka :D
9:40 直接找到下一次被拦住是什么时候，至多60次
B像是人均会做题，因为暴力能过

不对，log^2有点悬，看看能不能卡卡常

我的力量无人能及！

最后一个点
real    0m1.309s
user    0m1.238s
sys     0m0.069s

10:39 过大样例，希望能过
*/
#include<bits/stdc++.h>
using namespace std;
using i64 = long long;

const int MAXN = 500005;

int n, q, a[MAXN], X[MAXN], log_2[MAXN];
i64 pre[MAXN], suf[MAXN], fpre[19][MAXN], fsuf[19][MAXN];

i64 getpre(int l, int r) {
  int k = log_2[r - l + 1];
  return max(fpre[k][l], fpre[k][r - (1 << k) + 1]);
}

i64 getsuf(int l, int r) {
  int k = log_2[r - l + 1];
  return max(fsuf[k][l], fsuf[k][r - (1 << k) + 1]);
}

i64 work(i64 b, i64 x, i64 T) {
  int r = lower_bound(X + 1, X + n + 1, x) - X;
  int l = r - 1;
  bool dir = 0, LLL = 0, RRR = 0; // 0 右 1 左
  for(; ; ) {
    if(!dir) {
      int lt = r, rt = n + 1;
      for(; lt < rt; ) {
        int mid = (lt + rt) >> 1;
        (X[mid] > x + T || b - pre[r - 1] < getpre(r, mid) ? rt = mid : lt = mid + 1);
      }
      b += pre[lt - 1] - pre[r - 1];
      if(lt == n + 1 || X[lt] >= x + T) return b;
      T -= X[lt] - x, x = X[lt];
      if(RRR && lt == r) return b;
      r = lt;
      RRR = 1;
      dir ^= 1;
    }else {
      int lt = 0, rt = l;
      for(; lt < rt; ) {
        int mid = (lt + rt + 1) >> 1;
        (X[mid] < x - T || b - suf[l + 1] < getsuf(mid, l) ? lt = mid : rt = mid - 1);
      }
      b += suf[lt + 1] - suf[l + 1];
      if(!lt || X[lt] <= x - T) return b;
      T -= x - X[lt], x = X[lt];
      if(LLL && lt == l) return b;
      l = lt;
      LLL = 1;
      dir ^= 1;
    }
  }
  return b;
}

void Solve(int testCase, int testID) {
  cin >> n >> q;
  for(int i = 1; i <= n; ++i) {
    cin >> a[i];
    pre[i] = pre[i - 1] + a[i];
  }
  suf[n + 1] = 0;
  for(int i = n; i >= 1; --i) suf[i] = suf[i + 1] + a[i];
  for(int i = 1; i <= n; ++i) {
    fpre[0][i] = a[i] - pre[i - 1];
    fsuf[0][i] = a[i] - suf[i + 1];
  }
  for(int i = 1; i < 19; ++i) {
    for(int j = 1; j + (1 << i) - 1 <= n; ++j) {
      fpre[i][j] = max(fpre[i - 1][j], fpre[i - 1][j + (1 << (i - 1))]);
      fsuf[i][j] = max(fsuf[i - 1][j], fsuf[i - 1][j + (1 << (i - 1))]);
    }
  }
  for(int i = 1; i <= n; ++i) {
    cin >> X[i];
  }
  for(int i = 1, b, y; i <= q; ++i) {
    i64 r;
    cin >> b >> y >> r;
    cout << work(b, y, r) << " \n"[i == q];
  }
}

int main() {
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  for(int i = 2; i < MAXN; ++i) log_2[i] = log_2[i / 2] + 1;
  int C, T;
  cin >> C >> T;
  for(int i = 1; i <= T; Solve(C, i), ++i);
  return 0;
}