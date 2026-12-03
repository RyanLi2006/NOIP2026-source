#include<bits/stdc++.h>
#define ll long long

using namespace std;

ifstream fin("T.in");
ofstream fout("T.out");

const ll kMaxN = 5e5 + 5, kMaxL = 23, INF = 1e13;
ll id, T, t, n, q, l, r, mid, L, R, x, y, op, ans, lastL, lastR, a[kMaxN], b[kMaxN], need[2][kMaxN][kMaxL], sum[kMaxN], p[kMaxL];

ll find(ll x, ll y, ll id) {
  if(x == y) return need[--id][x][0];
  ll z = lower_bound(p, p + 20, (y - x) / 2) - p;
  id--;
  // cout << "\nJCY" << x << ' ' << y << ' ' << z << ' ' << need[id][x][z] << ' ' << need[id][y - p[z]][z] << '\n';
  return max(need[id][x][z], need[id][y - p[z]][z]);
}

bool check(ll mid, ll id) {
  if(id == 2) cout << R << ' ' << mid << ' ' << find(mid, R, id) << ' ' << sum[n] - sum[L - 1] << ' ' << y << '\n';
  // if(id == 1) cout << L << ' ' << mid << ' ' << find(L, mid, id) << ' ' << sum[R] << ' ' << y << '\n';
  if(id == 1) return (a[mid] - a[L] <= t && find(L, mid, id) + sum[R] <= y);
  else return (a[R] - a[mid] <= t && find(mid, R, id) + sum[n] - sum[L - 1] <= y);
}

ll get(ll id) {
  if(id == 1){ 
    l = L - 1, r = n;
    for(; l < r; ) {
      mid = (l + r + 1) >> 1;
      if(check(mid, id)) {
        l = mid;
      } else {
        r = mid - 1;
      }
    }  
  }
  else {
    l = 0, r = R + 1;
    for(; l < r; ) {
      mid = (l + r) >> 1;
      if(check(mid, id)) {
        r = mid;
      } else {
        l = mid + 1;
      }
    }
    // cout << l << '\n';
  }

  return l;
}

void solve() {
  fin >> n >> q;
  for(int i = 1; i <= n; i++) {
    fin >> b[i];
    need[0][i][0] = b[i] - sum[i - 1], sum[i] = sum[i - 1] + b[i];
    // cout << need[0][i][0] << ' ';
  }
  // cout << '\n';
  for(int i = n; i >= 1; i--) {
    need[1][i][0] = b[i] - (sum[n] - sum[i]);
    // cout << need[1][i][0] << ' ';
  }
  // cout << '\n';
  for(int k = 1; k <= 20; k++) {
    for(int i = 1; i <= n; i++) {
      if(i + p[k - 1] <= n) {
        need[0][i][k] = max(need[0][i][k - 1], need[0][i + p[k - 1] + 1][k - 1]);
        need[1][i][k] = max(need[1][i][k - 1], need[1][i + p[k - 1] + 1][k - 1]);
      } else {
        need[0][i][k] = find(i, n, 1);
        need[1][i][k] = find(i, n, 2);
      }
    }
  }
  for(int i = 1; i <= n; i++) {
    fin >> a[i];
  }
  a[0] = -INF, a[n + 1] = INF;
  for(ll z; q; q--) {
    fin >> y >> x >> t;
    L = lastL = lower_bound(a + 1, a + 1 + n, x) - a, t -= (a[L] - x), R  = lastR = L - 1, ans = y;
    // cout << t << y << '\n';
    // cout << find(3, 3) << '\n';
    cout << L << ' ' << R << '\n';
    for(; t >= 0;) {
      z = get(1), ans += sum[z] - sum[L - 1];
      if(z >= L) t -= (a[z + 1] - a[L]), L = z + 1;
      cout << z << ' ' << t << '\n';
      t -= (a[L] - a[R]);
      if(L > n) break;
      z = get(2), ans += sum[R] - sum[z - 1];
      if(z <= R) t -= (a[R] - a[z - 1]), R = z - 1;
      t -= (a[L] - a[R]);
      cout << z << ' ' << t << '\n';
      if(R < 1) break;
      if(L == lastL && R == lastR) {
        break;
      }
      lastL = L, lastR = R;
    }
    fout << ans << ' ';
  }
  // cout << '\n';
  fout << '\n';
}

int main() {
  ios::sync_with_stdio(0), fin.tie(0);
  p[0] = 1;
  for(int i = 1; i <= 20; i++) {
    p[i] = p[i - 1] * 2;
  }
  p[0] = 0;
  for(fin >> id >> T; T; T--) {
    solve();
  }
  return 0;
}
/*
cd /home/noilinux/HN-0182/T/ && ulimit -s 102400 && g++ T.cpp -std=c++14 -O2 -Wall -o T && time ./T && diff T.out T.ans -Bb
*/