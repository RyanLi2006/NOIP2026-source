#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5+5 ;
int n , Q , a[N] , b[N] , sign[N] , f[N] ;
vector < int > g[N] ;
int find( int x )
{
    if( f[x] == x ) return x ;
    return f[x] = find( f[x] ) ;
}
void merge( int x , int y )
{
    x = find( x ) , y = find( y ) ;
    if( !x || !y || x == y ) return ;
    f[x] = y ;
}
queue < int > q ;
int in[N] , num1[N] , num2[N] , xx[N] , vis[N] ;
void solve()
{
    cin >> n >> Q ;
    for( int i = 1 ; i <= n ; i ++ ) g[i].clear() ;
    for( int i = 1 ; i <= n ; i ++ ) cin >> a[i] >> b[i] ;
    for( int i = 1 ; i < n ; i ++ )
    {
        int u , v ;
        cin >> u >> v ;
        g[u].push_back( v ) ;
        g[v].push_back( u ) ;
    }
    for( int i = 1 ; i <= Q ; i ++ )
    {
        int w , r , nans = 1e16 ;
        cin >> w >> r , w ++ , r ++ , w = n-w ;
        for( int j = 1 ; j <= n ; j ++ ) f[j] = 0 ;
        for( int j = 0 ; j < (1<<n) ; j ++ )
        {
            if( __builtin_popcountll( j ) > w ) continue ;
            for( int k = 1 ; k <= n ; k ++ )
            {
                if( (1<<(k-1))&j )
                {
                    f[k] = k , sign[k] = 1 ;
                    for( int kk = 0 ; kk < g[k].size() ; kk ++ )
                    {
                        int v = g[k][kk] ;
                        merge( k , v ) ;
                    }
                }
                else sign[k] = 0 ;
                num1[k] = num2[k] = in[k] = vis[k] = 0 ;
            }
            int cnt = 0 ;
            for( int k = 1 ; k <= n ; k ++ ) if( find( k ) && f[k] == k ) cnt ++ ;
            if( cnt > r ) continue ;
            while( !q.empty() ) q.pop() ;
            for( int k = 1 ; k <= n ; k ++ )
            {
                for( int kk = 0 ; kk < g[k].size() ; kk ++ )
                {
                    int v = g[k][kk] ;
                    if( sign[v] ) continue ;
                    in[k] ++ ;
                }
                if( in[k] <= 1 ) q.push( k ) , vis[k] = 1 ;
            }
            int nsum = 0 ;
            while( !q.empty() )
            {
                int x = q.front() ;
                q.pop() ;
                xx[x] = min( a[x]+num1[x]+num2[x] , b[x] ) ;
                nsum += xx[x] ;
                for( int kk = 0 ; kk < g[x].size() ; kk ++ )
                {
                    int v = g[x][kk] ;
                    if( sign[v] ) continue ;
                    in[v] -- , in[x] -- ;
                    if( xx[x] > num1[v] ) num2[v] = num1[v] , num1[v] = xx[x] ;
                    else if( xx[x] > num2[v] ) num2[v] = xx[x] ;
                    if( !vis[v] && in[v] <= 1 ) q.push( v ) , vis[v] = 1 ;
                }
            }
            nans = min( nans , nsum ) ;
        }
        cout << nans << " " ;
    }
    cout << "\n" ;
}
signed main(){
    freopen( "bomb.in" , "r" , stdin ) ;
    freopen( "bomb.out" , "w" , stdout ) ;
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c , T ;
    cin >> c >> T ;
    while( T -- ) solve() ;
    return 0;
}