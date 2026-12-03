#include <bits/stdc++.h>
using namespace std;


const int N = 5009;
int n, p, a[N];


int main()
{
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  
  int C, T;
  scanf("%d %d", &C, &T);
  while (T --) 
  {
    scanf("%d %d", &n, &p);
    for (int i = 1; i <= n; i ++)
    {
      scanf("%d", &a[i]);
    }
  }

  return 0;
}

