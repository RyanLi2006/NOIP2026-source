#include<bits/stdc++.h>
#define int long long 
using namespace std ; 

const int N = 1e5 + 10 ; 
int n , cord ; 
 
int gcd( int x , int y )
{
    // cout << x << " " << y << "\n" ;
    if( y == 0 ) return ( int )x ; 
    
    return gcd( y , x % y ) ; 
}
int a , b ; 
int u ; 

signed main()
{
    freopen( "chord.in" , "r" , stdin ) ; 
    freopen( "chord.out" , "w" , stdout ) ; 
    ios::sync_with_stdio( false ) ; 
    cin.tie( 0 ) ; 
    int T ; 
    cin >> cord >> T ; 
    while( T -- ) 
    {
        cin >> a >> b ; 
        if( a < b ) swap( a , b ) ;         
        int ans = gcd( a , b ) ; 
        a /= ans ;
        b /= ans ; 
        // cout << ans << " " << a << " " << b << "\n" ; 
        int lim = a * b * ans ; 
        if( abs( a - b ) == 1 ) 
        {
            cout << lim << "\n" ; 
            continue ; 
        }
        while( a % b != 0 )
        {
            // cout << ans << " " << a << " " << b << "\n" ; 
            int k = a - 2 * b , m = 0 ; // ??? 
            for( int i = a / b + 1 ; i >= 2 ; i -- ) if( ( a - i * b ) >= 0 && ( a - i * b ) % ( i - 1 ) == 0 ) { m = i ; break ; } 
            if( m != 0 ) 
                k = min( k , ( a - m * b ) / ( m - 1 )  ) ; 
            a += max( k , 1ll ) , b += max( k , 1ll ) ; 
            u = gcd( a , b ) ; 
            ans *= u ; 
            a /= u ; 
            b /= u ; 
            // cout << ans << " " << a << " " << b << "\n" ; 
            lim = a * b * ans ; 
            if( abs( a - b ) == 1 ) 
            {
                cout << lim << "\n" ; 
                break ; 
            }
        }
        if( abs( a - b ) == 1 || a - 2 * b <= 0 ) continue ;
        cout << ans * max( a , b ) << "\n" ; 
        // cout << "\n" ; 
    }




    return 0 ; 
}