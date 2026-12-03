#include<bits/stdc++.h>

using namespace std;

void init()
{
    freopen( "chord.in" , "r" , stdin );
    freopen( "chord.out" , "w" , stdout );
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}

int c , t;
long long a , b;

inline long long f( long long x )
{
    long long k1 = ceil( 1.0 * a * x / ( a - b ) );
    long long k2 = k1 - x;
    long long g = ( a - b ) / x;
    long long aa = k1 * g;
    long long bb = k2 * g;
    return aa * bb / __gcd( aa , bb );
}

int main()
{
    init();
    cin >> c >> t;
    while ( t-- )
    {
        long long ans = ~0ULL >> 1;
        cin >> a >> b;
        if ( a == b )
        {
            cout << a << endl;
            continue;
        }
        if ( b > a ) swap( a , b );
        for ( int i = 1 ; i * i <= a - b ; i++ )
        {
            if ( ( a - b ) % i == 0 )
            {
                ans = min( ans , f(i) );
                ans = min( ans , f( ( a - b ) / i ) );
                #ifdef lhw
                cout << i << ':' << endl;
                cout << f(i) << endl;
                #endif
            }
        }
        cout << ans << endl;
    }
    return 0;
}