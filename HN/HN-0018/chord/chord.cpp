#include <bits/stdc++.h>
#define int long long

using namespace std;

int c, t, a, b;

signed main () {
    freopen ( "chord.in", "r", stdin );
    freopen ( "chord.out", "w", stdout );
    ios :: sync_with_stdio ( false );
    cin.tie ( 0 ), cout.tie ( 0 );
    cin >> c >> t;
    while ( t -- ) {
        cin >> a >> b;
        if ( a == b ) {
            cout << a << '\n';
            continue;
        }
        if ( a < b ) {
            swap ( a, b );
        }
        int ans = 1e18;
        for ( int i = 1; i * i <= a - b; i ++ ) {
            if ( ( a - b ) % i == 0 ) {
                int tmp = ( int ) ceil ( 1.0 * b / i ), delta = tmp * i - b;
                ans = min ( ans, ( b + delta ) * ( a + delta ) / i );
                if ( ( a - b ) / i != i ) {
                    int j = ( a - b ) / i;
                    int tmp = ( int ) ceil ( 1.0 * b / j ), delta = tmp * j - b;
                    ans = min ( ans, ( b + delta ) * ( a + delta ) / j );
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}