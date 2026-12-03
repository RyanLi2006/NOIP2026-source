#include <bits/stdc++.h>
using namespace std;
#define rint register int
const int N = 3e5 + 5;
#define int long long
int c , t;
int a , b;
signed main ()
{
  freopen ( "chord.in" , "r" , stdin );
  freopen ( "chord.out" , "w" , stdout );
  cin >> c >> t;
  while ( t -- )
  {
    cin >> a >> b;
    if ( a > b ) swap ( a , b );
    int ans = 1ll * a * b / __gcd ( a , b );
    int z = b - a;
    if ( z )
    {
      for ( rint i = 1 ; i * i <= z ; i ++ ) if ( z % i == 0 )
      {
        int x = i;
        int p = ( a + x - 1 ) / x * x;
        int q = ( b + x - 1 ) / x * x;
        ans = min ( ans , 1ll * p * q / __gcd ( p , q ) );
        x = z / i;
        p = ( a + x - 1 ) / x * x;
        q = ( b + x - 1 ) / x * x;
        ans = min ( ans , 1ll * p * q / __gcd ( p , q ) );
      }
    } 
    cout << ans << '\n';
  }
  return 0;
}