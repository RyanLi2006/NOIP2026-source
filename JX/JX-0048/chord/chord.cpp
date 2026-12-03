#include <bits/stdc++.h>
using namespace std ;
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
#define lowbit(x) (x&(-x))
#define pii pair<int,int>
const int N = 2e5 + 9  ;
const int M = 23 ;
const int inf = 1e18 ;
const int mod = 998244353 ;
int c , T , Q ;
int n , m ;
int calc ( int x ){
    int w = n / x ;
    w *= x ;
    int det ;
    if ( w >= n ){
        det = w - n ;
    }else{
        det = w + x - n ;
    }
    int res = n * m + ( n + m ) * det + det * det ;
    res /= x ;
    return res ;
}
signed main ( ){
    freopen ( "chord.in" , "r" , stdin ) ;
    freopen ( "chord.out" , "w" , stdout ) ;
    IOS ;
    cin >> c >> T ;
    while ( T-- ){
        cin >> n >> m ;
        if ( n == m ){
            cout << n << "\n" ;
            continue ;
        }
        if ( n > m ) swap ( n , m ) ;
        int w = m - n ;
        int ans = inf ;
        for ( int i = 1 ; i * i <= w ; ++i ){
            if ( w % i == 0 ){
                ans = min ( ans , calc ( i ) ) ;
                int k = w / i ;
                ans = min ( ans , calc ( k ) ) ;
            }
        }
        cout << ans << "\n" ;
    }
    return 0 ;
}