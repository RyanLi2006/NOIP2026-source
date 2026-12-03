#include <bits/stdc++.h>
using namespace std;
#define rint register int
#define int long long
const int N = 3e5 + 5;
int c , t;
int a[ N ] , b[ N ];
int f[ N ] , g[ N ];
int h[ N ] , fh[ N ];
int n , q;
vector < int > e[ N ];
int fi[ N ] , se[ N ] , th[ N ];
int fa[ N ];
int v[ N ][ 3 ];
// bool del[ N ];
void solve ( int x , int fa )
{
  h[ x ] = fh[ x ] = 0;
  fi[ x ] = se[ x ] = th[ x ] = 0;
  for ( auto y : e[ x ] ) if ( y ^ fa )
  {
    solve ( y , x );
    // if ( x == 7 ) cerr << h[ y ] << '\n';
    fh[ x ] = max ( { fh[ x ] , fh[ y ] , h[ y ] } );
    if ( h[ fi[ x ] ] < h[ y ] ) th[ x ] = se[ x ] , se[ x ] = fi[ x ] , fi[ x ] = y;
    else if ( h[ se[ x ] ] < h[ y ] ) th[ x ] = se[ x ] , se[ x ] = y;
    else if ( h[ th[ x ] ] < h[ y ] ) th[ x ] = y;
  }
  h[ x ] = min ( a[ x ] + h[ fi[ x ] ] + h[ se[ x ] ] , b[ x ] );
  // if ( x == 7 ) cerr << fi[ x ] << '\n';
  v[ x ][ 0 ] = h[ fi[ x ] ] , v[ x ][ 1 ] = h[ se[ x ] ] , v[ x ][ 2 ] = h[ th[ x ] ];
}
int ans = 0;
int rt;
void solve2 ( int x , int fa )
{
  if ( rt != x )
  {
    int z = 0;
    if ( fi[ fa ] == x ) z = v[ fa ][ 1 ] + v[ fa ][ 2 ];
    else if ( se[ fa ] == x ) z = v[ fa ][ 0 ] + v[ fa ][ 2 ];
    else z = v[ fa ][ 0 ] + v[ fa ][ 1 ];
    // int hfa = min ( a[ fa ] + z , b[ fa ] );
    h[ fa ] = min ( a[ fa ] + z , b[ fa ] );
    if ( h[ fi[ x ] ] < h[ fa ] ) th[ x ] = se[ x ] , se[ x ] = fi[ x ] , fi[ x ] = fa;
    else if ( h[ se[ x ] ] < h[ fa ] ) th[ x ] = se[ x ] , se[ x ] = fa;
    else if ( h[ th[ x ] ] < h[ fa ] ) th[ x ] = fa;
    v[ x ][ 0 ] = h[ fi[ x ] ] , v[ x ][ 1 ] = h[ se[ x ] ] , v[ x ][ 2 ] = h[ th[ x ] ];
    h[ x ] = min ( a[ x ] + h[ fi[ x ] ] + h[ se[ x ] ] , b[ x ] );
    fh[ x ] = max ( { fh[ x ] , fh[ fa ] , h[ fa ] } );
    ans = min ( ans , max ( { fh[ x ] , h[ x ] } ) );
  }
  for ( auto y : e[ x ] ) if ( y ^ fa )
    solve2 ( y , x );
}
void dfs ( int x , int fa )
{
  :: fa[ x ] = fa;
  for ( auto y : e[ x ] ) if ( y ^ fa )
  {
    rt = x; solve ( x , y ); ans = max ( h[ x ] , fh[ x ] ); solve2 ( x , y ); g[ y ] = ans;
    rt = y; solve ( y , x ); ans = max ( h[ y ] , fh[ y ] ); solve2 ( y , x ); f[ y ] = ans; 
    // cerr << y << ' ' << x << ' ' << f[ y ] << '\n';
    dfs ( y , x );
    // del[ y ] = del[ x ] = 1;
  }
}
int w , r;
int d[ N ] , tot , cnt;
int mid;
int get ( int x , int fa )
{
  int z;
  if ( fa ) z = :: fa[ fa ] == x ? g[ fa ] : f[ x ];
  if ( fa && z <= mid ) return -1;
  int fi = 0; ++ cnt;
  for ( auto y : e[ x ] ) if ( fa ^ y )
  { 
    int z = get ( y , x ) + 1;
    if ( fi < z ) d[ ++ tot ] = fi , fi = z;
    else d[ ++ tot ] = z;
  }
  return fi;
}
bool check ( int mid )
{
  :: mid = mid;
  for ( rint i = 1 ; i <= n ; i ++ )
  {
    cnt = tot = 0;
    d[ ++ tot ] = get ( i , 0 );
    sort ( d + 1 , d + tot + 1 , [ & ] ( int x , int y ) { return x > y; } );
    int val = ( cnt - 1 ) * 2;
    // cerr << cnt << '\n';
    // cerr << cnt << '\n';
    for ( rint j = 1 ; j <= tot && j <= r ; j ++ )
    {
      val -= d[ j ];
      // cerr << d[ j ] << ' ';
    }
    // cerr << val << '\n';
    if ( val <= w ) return 1;
  }
  return 0;
}
void solve ()
{
  cin >> n >> q;
  for ( rint i = 1 ; i <= n ; i ++ ) e[ i ]. clear ();
  for ( rint i = 1 ; i <= n ; i ++ ) cin >> a[ i ] >> b[ i ];
  for ( rint i = 1 ; i < n ; i ++ )
  {
    int u , v; cin >> u >> v;
    e[ u ]. push_back ( v );
    e[ v ]. push_back ( u );
  }
  int z;
  solve ( 1 , 0 ); rt = 1; ans = max ( f[ 1 ] , fh[ 1 ] ); solve2 ( 1 , 0 ); z = ans; 
  dfs ( 1 , 0 );
  while ( q -- )
  {
    cin >> w >> r; r ++;
    int l = 0 , r = 1e9 , mid , ans = 2e9;
    while ( l <= r )
    {
      mid = l + r >> 1;
      if ( check ( mid ) ) r = mid - 1 , ans = mid;
      else l = mid + 1;
    }
    // cerr << check ( 930555555 ) << '\n';
    cout << min ( ans , z ) << ' ';
  }
  cout << '\n';
}
signed main ()
{
  freopen ( "bomb.in" , "r" , stdin );
  freopen ( "bomb.out" , "w" , stdout );
  cin >> c >> t;
  while ( t -- )
    solve ();
  return 0;
}