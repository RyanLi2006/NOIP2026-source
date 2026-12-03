#include <bits/stdc++.h>
using namespace std;
#define rint register int
#define int long long
const int N = 5e5 + 5;
int c , t;
int n , q , a[ N ] , s[ N ] , x[ N ];
int st1[ N ][ 20 ] , st2[ N ][ 20 ];
int ask ( int l , int r )
{
  int g = __lg ( r - l + 1 );
  return max ( st1[ l ][ g ] , st1[ r - ( 1 << g ) + 1 ][ g ] );
}
int qry ( int l , int r )
{
  int g = __lg ( r - l + 1 );
  return max ( st2[ l ][ g ] , st2[ r - ( 1 << g ) + 1 ][ g ] );
}
bool vis;
void solve ()
{
  cin >> n >> q;
  for ( rint i = 1 ; i <= n ; i ++ )
    cin >> a[ i ] , s[ i ] = s[ i - 1 ] + a[ i ];
  for ( rint i = 1 ; i <= n ; i ++ )
    st1[ i ][ 0 ] = a[ i ] - s[ i - 1 ] , st2[ i ][ 0 ] = a[ i ] + s[ i ];
  for ( rint i = 1 ; i <= n ; i ++ )
    cin >> x[ i ];
  int g = __lg ( n );
  for ( rint j = 1 ; j <= g ; j ++ )
  {
    for ( rint i = 1 ; i + ( 1 << j ) - 1 <= n ; i ++ )
      st1[ i ][ j ] = max ( st1[ i ][ j - 1 ] , st1[ i + ( 1 << j - 1 ) ][ j - 1 ] ) ,
      st2[ i ][ j ] = max ( st2[ i ][ j - 1 ] , st2[ i + ( 1 << j - 1 ) ][ j - 1 ] ) ;
  }
  while ( q -- )
  {
    int at , sx , t;  
    cin >> at >> sx >> t;
    int l , r; l = r = lower_bound ( x + 1 , x + n + 1 , sx ) - x;
    if ( l == n + 1 ) { cout << at << ' '; continue; }
    if ( t < x[ l ] - sx ) { cout << at << ' '; continue; }
    t -= x[ l ] - sx; sx = x[ l ];
    r --;
    int d = 1;
    a[ 0 ] = a[ n + 1 ] = 9e18;
    while ( l >= 1 && r <= n )
    {
      if ( at + s[ r ] - s[ l - 1 ] < min ( a[ r + 1 ] , a[ l - 1 ] ) ) break;
      if ( d == 1 )
      {
        int L = r + 1 , R = n , mid , ans = r;
        while ( L <= R )
        {
          mid = L + R >> 1;
          if ( ask ( r + 1 , mid ) <= at - s[ l - 1 ] && t >= x[ mid ] - sx ) L = mid + 1 , ans = mid;
          else R = mid - 1;
        }
        if ( ans == n ) { r = n; break; }
        r = ans , t -= 2 * ( x[ r + 1 ] - sx );
        if ( t < 0 ) break;
        d ^= 1;
      }
      else
      {
        int L = 1 , R = l - 1 , mid , ans = l;
        while ( L <= R )
        {
          mid = L + R >> 1;
          if ( qry ( mid , l - 1 ) <= at + s[ r ] && t >= sx - x[ mid ] ) R = mid - 1 , ans = mid;
          else L = mid + 1;
        }
        if ( ans == 1 ) { l = 1; break; }
        l = ans , t -= 2 * ( sx - x[ l - 1 ] );
        if ( t < 0 ) break;
        d ^= 1;
      }
    }
    cout << at + s[ r ] - s[ l - 1 ] << ' ';
  }
  cout << '\n';
}
signed main ()
{
  freopen ( "brave.in" , "r" , stdin );
  freopen ( "brave.out" , "w" , stdout );
  cin >> c >> t;
  // cerr << t << '\n';
  while ( t -- )
    solve ();
  return 0;
}