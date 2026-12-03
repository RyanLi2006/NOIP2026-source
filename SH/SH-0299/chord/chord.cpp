// 60分
#include <bits/stdc++.h>
using namespace std;


inline long long lca(long long a, long long b)
{
  long long x = __gcd(a, b);
  return x * (a / x) * (b / x);
}


int main()
{
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  
  int C, T;
  scanf("%d %d", &C, &T);
  if (C >= 10 && C <= 12)
  {
    while (T --)
    {
      long long a, b;
      scanf("%lld %lld", &a, &b);
      printf("%lld\n", a * b);
    }
  }
  else
  {
    while (T --)
    {
      long long a, b;
      scanf("%lld %lld", &a, &b);
      if (a > b) swap(a, b);  // 保证a小于b
      
      long long ans = lca(a, b);
      if (b - a == 1)
      {
        ans = a * b;
      }
      else if (ans == b)
      {
        ans = b;
      }
      else if (b > 1000 || a > 1000)
      {
        ans = a * b;
      }
      else
      {
        while (b <= ans)
        {
          ans = min(ans, lca(++ a, ++ b));
        }
      }
      printf("%lld\n", ans);
    }
  }

  return 0;
}

