#include<bits/stdc++.h>
#include<iostream>
#include<algorithm>

int id, t;
int n, q;
long long b, y, r;
long long a[500010];
long long x[500010];
long long sum[500010];
long long ans[500010];
bool killed[500010];

int main()
{
    freopen( "brave.in", "r", stdin );
    freopen( "brave.out", "w", stdout );
    std::ios::sync_with_stdio( false );
    std::cin.tie( 0 );
    std::cout.tie( 0 );
    std::cin >> id >> t;
    while( t-- )
    {
        if( id == 1 || id == 2 || id == 4 || id == 5 || id == 6 )
        {
            std::cin >> n >> q;
            for( int i = 1; i <= n; i++ ) std::cin >> a[i];
            for( int i = 1; i <= n; i++ ) std::cin >> x[i];
            while( q-- )
            {
                for( int i = 1; i <= n; i++ ) killed[i] = false;
                std::cin >> b >> y >> r;
                int now = std::lower_bound( x + 1, x + n + 1, y ) - x;
                r -= x[now] - y;
                int to = 1;
                while( r >= 0 )
                {
                    if( now > n || now < 1 ) break;
                    if( killed[now] )
                    {
                        r -= std::abs( x[ now + to ] - x[now] );
                        now += to;
                        continue;
                    }
                    if( b >= a[now] )
                    {
                        b += a[now];
                        killed[now] = true;
                        r -= std::abs( x[ now + to ] - x[now] );
                        now += to;
                    }
                    else
                    {
                        to *= -1;
                        r -= std::abs( x[ now + to ] - x[now] );
                        now += to;
                    }
                }
                std::cout << b << ' ';
            }
            std::cout << '\n';
        }
        else if( id == 15 || id == 16 || id == 17 )
        {
            std::cin >> n >> q;
            for( int i = 1; i <= n; i++ ) std::cin >> a[i];
            for( int i = 1; i <= n; i++ ) std::cin >> x[i];
            for( int i = 1; i <= n; i++ ) sum[i] = sum[ i - 1 ] + a[i];
            for( int i = 1; i <= n; i++ ) ans[i] = std::max( a[i] - sum[ i - 1 ], ans[ i - 1 ] );
            while( q-- )
            {
                std::cin >> b >> y >> r;
                int to = std::lower_bound( x + 1, x + n + 1, y + r + 1 ) - x - 1;
                int now = std::lower_bound( ans + 1, ans + n + 1, b + 1 ) - ans - 1;
                to = std::min( to, now );
                std::cout << b + sum[to] << ' ';
            }
            std::cout << '\n';
        }
        // else if( id == 3 || id == 10 || id == 11 || id == 12 )
        // {
        //     std::cin >> n >> q;
        //     for( int i = 1; i <= n; i++ ) std::cin >> a[i];
        //     for( int i = 1; i <= n; i++ ) std::cin >> x[i];
        //     while( q-- )
        //     {
        //         std::cin >> b >> y >> r;
        //         int now = std::lower_bound( x + 1, x + n + 1, y ) - x;
        //         r -= x[now] - y;
        //         int to = 1;
        //         int l1 = now - 1, r1 = now;
        //         while( r >= 0 && b < 30 )
        //         {
        //             if( now > n || now < 1 ) break;
        //             r1 = std::max( r1, now );
        //             l1 = std::min( l1, now );
        //             if( a[r1] > b && a[l1] > b ) break;
        //             if( killed[now] )
        //             {
        //                 r -= std::abs( x[ now + to ] - x[now] );
        //                 now += to;
        //                 continue;
        //             }
        //             if( b >= a[now] )
        //             {
        //                 b += a[now];
        //                 killed[now] = true;
        //                 r -= std::abs( x[ now + to ] - x[now] );
        //                 now += to;
        //             }
        //             else
        //             {
        //                 to *= -1;
        //                 r -= std::abs( x[ now + to ] - x[now] );
        //                 now += to;
        //             }
        //         }
        //         if( b >= 30 )
        //         {
        //             if( to == 1 ) b += sum[n] - sum[ r1 - 1 ];
        //             else b += sum[l1];
        //         }
        //         std::cout << b << ' ';
        //         for( int i = l1; i <= r1; i++ ) killed[i] = false;
        //     }
        //     std::cout << '\n';
        // }
        else
        {
            std::cin >> n >> q;
            for( int i = 1; i <= n; i++ ) std::cin >> a[i];
            for( int i = 1; i <= n; i++ ) std::cin >> x[i];
            while( q-- )
            {
                for( int i = 1; i <= n; i++ ) killed[i] = false;
                std::cin >> b >> y >> r;
                int now = std::lower_bound( x + 1, x + n + 1, y ) - x;
                r -= x[now] - y;
                int to = 1;
                while( r >= 0 )
                {
                    if( now > n || now < 1 ) break;
                    if( killed[now] )
                    {
                        r -= std::abs( x[ now + to ] - x[now] );
                        now += to;
                        continue;
                    }
                    if( b >= a[now] )
                    {
                        b += a[now];
                        killed[now] = true;
                        r -= std::abs( x[ now + to ] - x[now] );
                        now += to;
                    }
                    else
                    {
                        to *= -1;
                        r -= std::abs( x[ now + to ] - x[now] );
                        now += to;
                    }
                }
                std::cout << b << ' ';
            }
            std::cout << '\n';
        }
    }
    return 0;
}