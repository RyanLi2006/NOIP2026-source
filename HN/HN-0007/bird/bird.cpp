#include <bits/stdc++.h>
using namespace std;
#define rint register int
const int N = 500 + 5 , mod = 1e9 + 7;
int c , t;
int n , p , fac[ N * N ];
vector < int > a;
int ans = 0;
void add ( int & x , int y ) { ( ( x += y ) >= mod ) && ( x -= mod ); }
map < vector < int > , bool > mp;
void dfs ( vector < int > a )
{
  if ( mp[ a ] ) return;
  mp[ a ] = 1;
  int sum = 0;
  for ( rint i = 1 ; i <= n ; i ++ ) sum += a[ i ];
  add ( ans , fac[ sum ] );
  vector < int > b = a;
  for ( rint i = 1 ; i <= n ; i ++ )
  {
    for ( rint j = i ; j <= n ; j ++ )
    {
      for ( rint k = i ; k <= j ; k ++ )
      {
        for ( rint l = i ; l <= j ; l ++ )
          a[ l ] = k;
        dfs ( a );
        a = b;
      }
    }
  }
}
void solve ()
{
  cin >> n >> p;
  fac[ 0 ] = 1;
  for ( rint i = 1 ; i <= n * n ; i ++ )
    fac[ i ] = 1ll * fac[ i - 1 ] * p % mod;
  a. resize ( n + 1 , 0 );
  for ( rint i = 1 ; i <= n ; i ++ )
    cin >> a[ i ];
  ans = 0; mp. clear ();
  dfs ( a );
  cout << ans << '\n';
}
signed main ()
{ 
  freopen ( "bird.in" , "r" , stdin );
  freopen ( "bird.out" , "w" , stdout );
  cin >> c >> t;
  while ( t -- )
    solve ();
  return 0;
}