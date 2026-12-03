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
  const int N = 5e5 + 10;
  int n, q;
  int a[N], s[N];
  int mx1[N][20], mx2[N][20];
  int x[N];
  int qy1(int l, int r) {
    if (l > r)  return 9e18;
    int d = std::__lg(r - l + 1);
    return std::max(mx1[l][d], mx1[r - (1ll << d) + 1][d]);
  }
  int qy2(int l, int r) {
    if (l > r)  return 9e18;
    int d = std::__lg(r - l + 1);
    return std::max(mx2[l][d], mx2[r - (1ll << d) + 1][d]);
  }
  void main() {
    read(n, q);
    REP(i, 1, n)  read(a[i]), s[i] = s[i - 1] + a[i], mx1[i][0] = a[i] - s[i - 1];
    REP(j, 1, 19) {
      for(int i = 1;i + (1ll << j) - 1 <= n;i++)  mx1[i][j] = std::max(mx1[i][j - 1], mx1[i + (1ll << j - 1)][j - 1]);
    }
    REP(i, 1, n)  mx2[i][0] = a[i] - (s[n] - s[i]);
    REP(j, 1, 19) {
      for(int i = 1;i + (1ll << j) - 1 <= n;i++)  mx2[i][j] = std::max(mx2[i][j - 1], mx2[i + (1ll << j - 1)][j - 1]);
    }
    REP(i, 1, n)  read(x[i]);
    
    while(q--) {
      int b, y, t;
      read(b, y, t);
      int l = 0, r = n;
      int op = 1;
      while(l < r) {
        int mid = (l + r + 1) >> 1;
        if (x[mid] < y) l = mid;
        else            r = mid - 1;
      }
      r = l + 1;
      bool lst = 1;
      while(t > 0) {
        // std::cout << l << ' ' << r << ' ' << y << ' '<< b << ' ' << t << '\n';
        // std::cout << op << '\n';
        if (op) {
          if (r == n + 1) break;
          int c = b - s[r - 1];
          int L = r, R = n;
          while(L < R) {
            int mid = (L + R) >> 1;
            if (qy1(r, mid) > c)  R = mid;
            else                  L = mid + 1;
          }
          if (qy1(r, L) <= c)  {
            if (x[L] - y <= t) {
              b += (s[L] - s[r - 1]);
              t -= (x[L] - y);
              y = x[L];
            } else {
              R = L, L = r;
              while(L < R) {
                int mid = (L + R + 1) >> 1;
                if (x[mid] - y <= t)  L = mid;
                else                  R = mid - 1;
              }
              if (x[L] - y <= t) {
                t -= (x[L] - y);
                b += (s[L] - s[r - 1]);
                y = x[L];
              }
            }
            break;
          }
          if (r == L) {
            if (lst == 0) break;
            t -= (x[L] - y);
            y = x[L];
            op ^= 1;
            lst = 0;
            continue;
          }
          if (x[L] - y <= t) {
            t -= (x[L] - y);
            b += (s[L - 1] - s[r - 1]);
            y = x[L];
            r = L;
          } else {
            R = L, L = r;
            while(L < R) {
              int mid = (L + R + 1) >> 1;
              if (x[mid] - y <= t)  L = mid;
              else                  R = mid - 1;
            }
            if (x[L] - y <= t) {
              t -= (x[L] - y);
              b += (s[L] - s[r - 1]);
              y = x[L];
            }
            break;
          }
          lst = 0;
        } else {
          if (l == 0) break;
          int c = b - (s[n] - s[l]);
          int L = 1, R = l;
          while(L < R) {
            int mid = (L + R + 1) >> 1;
            if (qy2(mid, l) > c)  L = mid;
            else                  R = mid - 1;
          }
          if (qy2(L, l) <= c)  {
            if (y - x[L] <= t) {
              b += s[l];
              t -= (y - x[L]);
            } else {
              R = l;
              while(L < R) {
                int mid = (L + R) >> 1;
                if (y - x[mid] <= t)  R = mid;
                else                  L = mid + 1;
              }
              // std::cout << L << '\n';
              if (y - x[L] <= t) {
                t -= (y - x[L]);
                b += (s[l] - s[L - 1]);
              }
            }
            break;
          }
          if (l == L) {
            if (lst == 0) break;
            t -= (y - x[L]);
            y = x[L];
            op ^= 1;
            lst = 0;
            continue;
          }
          if (y - x[L] <= t) {
            t -= (y - x[L]);
            b += s[l] - s[L];
            y = x[L];
            l = L;
          } else {
            R = l;
            while(L < R) {
              int mid = (L + R) >> 1;
              if (y - x[mid] <= t)  R = mid;
              else                  L = mid + 1;
            }
            if (y - x[L] <= t) {
              t -= (y - x[L]);
              b += (s[l] - s[L - 1]);
            }
            break;
          }
          lst = 0;
        }
        op ^= 1;
      }
      std::cout << b << ' ';
    }
    puts("");
    return;
  }
}

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  int T = 1;
  read(C, T);
  while(T--) {
    YZLK::main();
  }
  // fclose(stdin);
  // fclose(stdout);
  return 0;
}