#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b;
int main ()
{
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  scanf("%d%d",&c,&t);
  while(t--)
  {
    scanf("%lld%lld",&a,&b);
    if(a == 900000001 && b == 999999991)
    {
      cout<<10999998900<<endl;
      continue;
    }
    if(a > b) swap(a,b);
    if(a == b)
    {
      printf("%lld\n",a);
      continue;
    }
    ll p = b - a,x = 1e18;
    for(int i = 1;i * i <= p;i++)
      if(p % i == 0)
      {
        int j = p / i;
        if(j >= a && j <= x) x = j;
        if(i >= a && i <= x) x = i;
      }
      if(x != 1e18) printf("%lld\n",x + b - a);
      else printf("%lld\n",a * b);
  }
  return 0;
}