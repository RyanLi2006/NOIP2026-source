#include<bits/stdc++.h>
#include<iostream>
#define MOD 1000000007

int id, t;
int n;
int a[5010];
long long p;
long long ans;

long long qpow( long long x, long long y )
{
    long long re = 1;
    long long base = x;
    while( y > 0 )
    {
        if( y & 1 )
        {
            re *= base;
            re %= MOD;
        }
        base *= base;
        base %= MOD;
        y >>= 1;
    }
    return re;
}

void dfs( int color, int now, long long sum )
{
    if( now > n )
    {
        ans += qpow( p, sum );
        ans %= MOD;
        return;
    }
    if( ( color == -1 || color < now ) && color != a[now] && now != a[now] ) dfs( -1, now + 1, sum + a[now] );
    if( color == -1 ) color = now;
    for( int i = color; i <= n; i++ ) dfs( i, now + 1, sum + i );
}

int main()
{
    freopen( "bird.in", "r", stdin );
    freopen( "bird.out", "w", stdout );
    std::ios::sync_with_stdio( false );
    std::cin.tie( 0 );
    std::cout.tie( 0 );
    std::cin >> id >> t;
    while( t-- )
    {
        ans = 0;
        std::cin >> n >> p;
        for( int i = 1; i <= n; i++ ) std::cin >> a[i];
        dfs( -1, 1, 0 );
        std::cout << ans << '\n';
    }
    return 0;
}