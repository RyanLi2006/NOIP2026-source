/*

这位先生能量为s，一直往右走，直到碰到比他大的人t，此时t>s
他往左走，折返回去再遇到t，如果t>s'则结束 
否则t<=s'，变成s'+t>2s 
每次乘2直到s>1e9就可以一直走下去
会折返logV次

判断折返：y+sum[x-1]<a[x] y<a[x]-sum[x-1]可以ST表O(logn) 
O(nlogn)~O(lognlogV)

*/

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500010;
int c, T, n, q, a[N], sum[N], x[N], st[19][N], st2[19][N], b, y, r;
int query(int x, int y) { // x 之后 a[z] - sum[z - 1] <= y
  for(int i = 18; i >= 0; i--) 
    if(st[i][x] <= y)
      x += (1 << i);
  return x - 1;
}
int query2(int x, int y) { // x 之前 a[z] + sum[z] <= y 
  for(int i = 18; i >= 0; i--)
    if(st2[i][x] <= y)
      x -= (1 << i);
    return x + 1;
}
int FindPos(int y) { // x[p] > y
  int l = 1, r = n, p = n + 1;
  while(l <= r) {
    int mid = (l + r) / 2;
    if(x[mid] > y) {
      p = mid;
      r = mid - 1;
    } else
      l = mid + 1;
  }
  return p;
}
int FindPos2(int y) { // x[p] >= y
  int l = 1, r = n, p;
  while(l <= r) {
    int mid = (l + r) / 2;
    if(x[mid] >= y) {
      p = mid;
      r = mid - 1;
    } else
      l = mid + 1;
  }
  return p;
} 
signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  scanf("%lld%lld", &c, &T);
  while(T--) {
    scanf("%lld%lld", &n, &q);
    for(int i = 1; i <= n; i++) {
      scanf("%lld", &a[i]);
      sum[i] = sum[i - 1] + a[i];
      st[0][i] = a[i] - sum[i - 1];
      st2[0][i] = a[i] + sum[i];
    }
    for(int i = 1; i <= n; i++) 
      scanf("%lld", &x[i]);
    for(int j = 1; j <= 18; j++) {
      for(int i = 1; i <= n - (1 << j) + 1; i++)
        st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << j - 1)]); 
      for(int i = n - (1 << j) + 2; i <= n; i++)
        st[j][i] = LLONG_MAX;
    }
    for(int j = 1; j <= 18; j++) {
      for(int i = (1 << j); i <= n; i++)
        st2[j][i] = max(st2[j - 1][i], st2[j - 1][i - (1 << j - 1)]);
      for(int i = 1; i < (1 << j); i++)
        st2[j][i] = LLONG_MAX;
    }
    while(q--) {
      scanf("%lld%lld%lld", &b, &y, &r);
      // 攻击力，坐标，时长 
      // a[z] > x + sum[z - 1] - sum[l - 1]
      // x - sum[l - 1] < a[z] - sum[z - 1]
      if(y > x[n]) {
        printf("%lld ", b);
        continue;
      }
      int vpos = FindPos(y);
      int L, R, dir;
      if(b >= a[vpos] && r >= x[vpos] - y) {
        L = R = vpos, dir = 1;
        b += a[vpos];
        r -= x[vpos] - y;
      } else if(vpos > 1 && b >= a[vpos - 1] && r >= x[vpos] - y + x[vpos] - x[vpos - 1]) {
        L = R = vpos - 1, dir = 0;
        b += a[vpos - 1];
        r -= x[vpos] - y + x[vpos] - x[vpos - 1];
      } else {
        printf("%lld ", b);
        continue;
      }
      while(true) {
        if(dir == 1) {
          if(R == n || a[R + 1] > b && (L == 1 || a[L - 1] > b))
            break;
          // b + sum[z - 1] - sum[R] >= a[z]
          // a[z] - sum[z - 1] <= b - sum[R]
          int z = query(R + 1, b - sum[R]);
          // x[p] <= x[L] + r
          int p = FindPos(r + x[L]) - 1;
          if(p >= z) { 
            b += sum[z] - sum[R];
            r -= x[z] - x[L];
            if(z < n && r >= 2 * (x[z + 1] - x[z])) {
              r -= 2 * (x[z + 1] - x[z]);
              R = z, dir = 0;
            } else break;
          } else {
            if(p > R) 
              b += sum[p] - sum[R];
            break;
          }
        } else {
          if(L == 1 || a[L - 1] > b && (R == n || a[R + 1] > b))
            break;
          // 往左走
          // b + sum[L - 1] - sum[z] >= a[z]
          // a[z] + sum[z] <= b + sum[L - 1]
          int z = query2(L - 1, b + sum[L - 1]);
          // x[p] >= x[R] - r
          int p = FindPos2(x[R] - r);
          if(p <= z) {
            b += sum[L - 1] - sum[z - 1];
            r -= x[R] - x[z];
            if(z > 1 && r >= 2 * (x[z] - x[z - 1])) {
              r -= 2 * (x[z] - x[z - 1]);
              L = z, dir = 1;
            } else break;
          } else {
            if(p < L)
              b += sum[L - 1] - sum[p - 1];
            break;
          }
        }
      }
      printf("%lld ", b);
    }
    printf("\n");
  }
  return 0;
}

