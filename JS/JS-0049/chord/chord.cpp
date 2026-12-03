#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
int c, t; i64 a, b, ans;
i64 calc ( i64 d ) { 
    i64 tmpa = ( a + d - 1 ) / d * d;
    i64 tmpb = ( b + d - 1 ) / d * d; 
    return tmpa * tmpb / __gcd ( tmpa, tmpb );
}
signed main ( ) {
    freopen ( "chord.in", "r", stdin );
    freopen ( "chord.out", "w", stdout );
    ios :: sync_with_stdio ( 0 );
    cin . tie ( 0 ), cout . tie ( 0 );
    for ( cin >> c >> t; t; --t ) {
        cin >> a >> b; i64 t = abs ( a - b ); ans = a * b / __gcd ( a, b );
        for ( i64 d = 1; d * d <= t; ++d ) {
            if ( t % d == 0 ) ans = min ( ans, min ( calc ( d ), calc ( t / d ) ) );
        } cout << ans << '\n';
    }
    return 0;
}