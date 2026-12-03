#include<bits/stdc++.h>
#define ll long long

using namespace std;

ifstream fin("brave.in");
ofstream fout("brave.out");

const ll kMaxN = 5e5 + 5, INF = 1e13;
ll id, T, t, n, q, l, r, x, y, a[kMaxN], b[kMaxN], need[kMaxN], sum[kMaxN];

void solve() { // O(nq) 36'
  fin >> n >> q;
  for(int i = 1; i <= n; i++) {
    fin >> b[i];
  }
  for(int i = 1; i <= n; i++) {
    fin >> a[i];
  }
  for(; q; q--) {
    fin >> y >> x >> t;
    l = lower_bound(a + 1, a + 1 + n, x) - a, t -= (a[l] - x), r = l - 1, a[0] = -INF, a[n + 1] = INF;
    // cout << l << ' ' << y << ' ' << b[l] << ' ' << t << '\n';
    for(; (l <= n || r >= 1) && t >= 0;) {
      for(; l <= n && y >= b[l] && t >= 0; y += b[l++], t -= (a[l] - a[l - 1]));
      if(t + a[l] - a[l - 1] < 0) {
        y -= b[l - 1];
      }
      if(l > n) break;
      t -= (a[l] - a[r]);
      // cout << t << ' ';
      if(t < 0) break;
      for(; r >= 1 && y >= b[r] && t >= 0; y += b[r--], t -= (a[r + 1] - a[r]));
      if(t + a[r + 1] - a[r] < 0) {
        y -= b[r + 1];
      }
      t -= (a[l] - a[r]);
      if((r >= 1 && y < b[l]) || t < 0) break;
      if(r < 1) break;
    }
    fout << y << ' ';
    // cout << '\n';
  }
  fout << '\n';
  fill(a, a + 1 + n, 0);
}

bool check(ll mid) {
  return (a[mid] - x <= t && need[mid] <= y);
}

void solve2() { //C: 12'
  fin >> n >> q;
  for(int i = 1; i <= n; i++) {
    fin >> b[i];
    need[i] = b[i] - sum[i - 1], sum[i] = sum[i - 1] + b[i];
    need[i] = max(need[i], need[i - 1]);
  }
  for(int i = 1; i <= n; i++) {
    fin >> a[i];
  }
  for(ll mid; q; q--) {
    fin >> y >> x >> t, l = 0, r = n;
    for(; l < r; ) {
      mid = (l + r + 1) >> 1;
      if(check(mid)) {
        l = mid;
      } else {
        r = mid - 1;
      }
      // cout << l << ' ' << r << '\n';
    }
    fout << y + sum[l] << ' ';
  }
  fout << '\n';
}

int main() {
  ios::sync_with_stdio(0), fin.tie(0);
  for(fin >> id >> T; T; T--) {
    if(15 <= id && id <= 17) solve2();
    else solve();
  }
  return 0;
}
/*
cd /home/noilinux/HN-0182/brave/ && ulimit -s 102400 && g++ brave.cpp -std=c++14 -O2 -Wall -o brave && time ./brave && diff brave.out brave.ans -Bb
*/