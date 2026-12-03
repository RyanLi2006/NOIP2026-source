#include <bits/stdc++.h>
using namespace std;


const int SZ = 1 << 20;
unsigned char buf[SZ], *p1 = buf, *p2 = buf;

#define gg() (((p1 == p2) && ((p2 = (p1 = buf) + fread(buf, 1, SZ, stdin)), p1 == p2)) ? EOF : *p1 ++)

inline long long read()
{
  long long x = 0, f = 1;
  long long c = gg();
  while (c != EOF && !isdigit(c))
  {
    if (c == '-') f = -1;
    c = gg();
  }
  while (c != EOF && isdigit(c))
  {
    x = x * 10 + (c ^ 48);
    c = gg();
  }
  return x * f;
}


const int N = 5e5 + 9;
int n, q;
long long a[N], x[N];
bool vst[N];
//long long cnt;


int main()
{
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  
  int C = read(), T = read();
  while (T --)
  {
//    cnt += n * 2;
    n = read(), q = read();
    for (int i = 1; i <= n; i ++)
    {
      a[i] = read();
    }
    for (int i = 1; i <= n; i ++)
    {
      x[i] = read();
    }
    while (q --)
    {
//      cnt += N;
      memset(vst, 0, sizeof(vst[1]) * (n + 1));
      long long b = read(), y = read(), r = read();
      long long id = upper_bound(x + 1, x + n + 1, y) - x, turn = 1;
      if ((y > x[n]) || (b < a[id] && b < a[id - 1]))
      {
        printf("%lld ", b);
        continue;
      }
      while (r > 0)
      {
//        cnt ++;
        r -= abs(x[id] - y);
        if (r < 0) break;
        y = x[id];
        if (!vst[id])
        {
          if (b >= a[id])
          {
            vst[id] = true;
            b += a[id];
          }
          else
          {
            turn = -turn;
          }
        }
        id += turn;
        if (id < 1 || id > n) break;
      }
      printf("%lld ", b);
    }
    printf("\n");
  }
//  printf("\n%lld", cnt);

  return 0;
}

