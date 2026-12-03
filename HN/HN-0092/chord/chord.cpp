#include<bits/stdc++.h>
#include<iostream>

int id, t;
long long a, b;

long long gcd( long long a, long long b )
{
    return b == 0 ? a : gcd( b, a % b );
}

int main()
{
    freopen( "chord.in", "r", stdin );
    freopen( "chord.out", "w", stdout );
    std::ios::sync_with_stdio( false );
    std::cin.tie( 0 );
    std::cout.tie( 0 );
    std::cin >> id >> t;
    while( t-- )
    {
        std::cin >> a >> b;
        if( a > b ) std::swap( a, b );
        if( b % a == 0 )
        {
            std::cout << b << '\n';
            continue;
        }
        long long x = b - a;
        if( a <= x )
        {
            long long a1 = 1e18;
            for( int i = 1; i * i <= x; i++ )
            {
                if( x % i == 0 )
                {
                    if( i >= a )
                    {
                        a1 = i;
                        break;
                    }
                    if( x / i >= a ) a1 = std::min( a1, x / i );
                }
            }
            long long b1 = b + a1 - a;
            std::cout << a1 * b1 / gcd( a1, b1 ) << '\n';
        }
        else
        {
            long long a1 = ( ( a - 1 ) / x + 1 ) * x;
            long long b1 = b + a1 - a;
            std::cout << a1 * b1 / gcd( a1, b1 ) << '\n';
        }
    }
    return 0;
}