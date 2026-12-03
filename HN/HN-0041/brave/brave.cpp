#include <bits/stdc++.h>
#define _1 (__int128)1

using namespace std;
using ll = long long;

void FileIO (string s) {
  freopen((s + ".in").c_str(), "r", stdin);
  freopen((s + ".out").c_str(), "w", stdout);
}

const int N = 5e5 + 10;

int TestID, TestCase, n, q, atk[N], w[N], now;
int lf[20][N], ri[20][N];
ll ti, satk[N], ans, lstans;

void Solve () {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) cin >> atk[i], satk[i] = satk[i - 1] + atk[i], lf[0][i] = ri[0][i] = atk[i];
  for (int i = 1; i <= n; i++) cin >> w[i];
  for (int i = 1; i <= 18; i++)
    for (int j = (1 << i); j <= n; j++) {
      int lst = j - (1 << (i - 1));
      lf[i][j] = max(0ll + lf[i - 1][j], lf[i - 1][lst] - (satk[j] - satk[lst]));
    }
  for (int i = 1; i <= 18; i++)
    for (int j = 1; j + (1 << i) - 1 <= n; j++) {
      int lst = j + (1 << (i - 1));
      ri[i][j] = max(0ll + ri[i - 1][j], ri[i - 1][lst] - (satk[lst - 1] - satk[j - 1]));
    }
  for (int i = 1, l, r; i <= q; i++) {
    cin >> ans >> now >> ti, r = lower_bound(w + 1, w + n + 1, now) - w, l = r - 1;
    for (int j = 1, op = 1; j <= 35; j++, op *= -1) {
      if (op == 1) {
        for (int k = 18; k >= 0; k--) {
          int nxt = r + (1 << k) - 1;
          if (nxt > n || w[nxt] - now > ti) continue;
          if (ans >= ri[k][r]) 
            ti -= w[nxt] - now, now = w[nxt], ans += satk[nxt] - satk[r - 1], r = nxt + 1;
        }
        if (r > n) break;
        ti -= w[r] - now, now = w[r];
        if (ti <= 0) break;
      } else {
        for (int k = 18; k >= 0; k--) {
          int nxt = l - (1 << k) + 1;
          if (nxt < 1 || now - w[nxt] > ti) continue;
          if (ans >= lf[k][l]) 
            ti -= now - w[nxt], now = w[nxt], ans += satk[l] - satk[nxt - 1], l = nxt - 1;
        }
        if (l < 1) break;
        ti -= now - w[l], now = w[l];
        if (ti <= 0) break;
      }
      if (j >= 10 && ans == lstans) break;
      lstans = ans;
    }
    cout << ans << ' ';
  }
}

signed main () {
  ios::sync_with_stdio(0), cin.tie(0);
  FileIO("brave");
  // freopen("brave1.in", "r", stdin);
  // freopen("brave.out", "w", stdout);
  for (cin >> TestID >> TestCase; TestCase--; Solve(), cout << '\n') {}
  return 0;
}
/*
18min kaishi
51min huile
86min xiewanle
*/