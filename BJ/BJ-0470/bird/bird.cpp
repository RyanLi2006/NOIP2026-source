#include <bits/stdc++.h>

#define ll long long
#define maxn 5007
#define N 1000000000000000000
#define M 1000000007

using namespace std;

ll f[maxn][maxn] , g[maxn];

ll T , n ,  P , A , a[maxn] , p[maxn], h[maxn] , pw[maxn * maxn];
ll G[maxn] , F[maxn];

ll fp( ll s1, ll s2 )
{
    ll sum = 1;
    while( s2 ) {
        if( s2 % 2 ) sum = sum * s1 % M;
        s1 = s1 * s1 % M; s2 /= 2;
    }
    return sum;
}

ll check( ll s1 ,ll s2, ll s3 , ll s4 )
{
    if( s1 <= s3 && s3 <= s2 || s1 <= s4 && s4 <= s2 )  return  0;
    return 1;
}

int main()
{
    freopen( "bird.in" ,"r" , stdin );
    freopen( "bird.out" , "w" , stdout );
    ios :: sync_with_stdio( false );
    cin.tie( 0 );
    cin>> T >> T;
    while( T -- ) {
        cin >>n >>P; g[0] = 1; f[0][1] = M - 1;
        for( int i = 1 ; i <= n ; ++i ) cin >>a[i];
        pw[0] = 1;
        for( int i = 1 ; i <= n* n  ; ++i ) pw[i] = pw[i - 1] * P % M;
        for( int i = 1;  i <= n ; ++i ) p[i] = ( p[i - 1] + pw[i]) % M;
        for( int i = 1;  i <= n ; ++i ) {
            F[i] = G[i] = 0;
            for( int j = 0 ; j < i ; ++j )
                F[i] = ( F[i] + f[j][i] );
           // F[i] = ( M - g[i - 1] ) % M;
            F[i] %= M;
            for( int j = 0 ; j < i ; ++j )
                G[i] = ( G[i] + f[j][i] * p[j] ) % M;
            for( int k = 1 ; k <= i ; ++k ) {
                f[k][i + 1] =
                g[i - k] * pw[( i - k ) * k] % M * ( F[k] * p[i] % M - G[k] + M ) % M;
            }
            for( int j = 0 ; j <= i ; ++j ) {
                f[j][i + 1] = M - f[j][i + 1];
                g[i] = ( g[i] + f[j][i + 1] );
            }
            g[i] %= M;
            f[0][i + 1] = ( M - g[i] % M ) % M;

        }
        h[0] = 1; a[n + 1] = 0;
        for( int i = 1 ; i <= n + 1 ; ++i ) {
            if(a[i] == i ) continue;
            for( int j = 0 ; j < i ; ++j )
                if( check( j + 1 , i - 1 , a[j] , a[i] ) )
                   h[i] = ( h[i] + h[j] * g[i - 1 - j] % M * pw[j * (i - j - 1 ) ] ) % M;
            h[i] = h[i] * pw[a[i]] % M;
        }
        cout << h[n + 1] <<"\n";
        for( int i = 0 ; i<= n + 1 ;++i ) {
            g[i] = a[i] =p[i] = h[i] =G[i] = F[i] = 0;
            for( int j = 0 ; j <= n + 1 ; ++j )
                f[i][j] = 0;
        }
    }

    return 0;
}
