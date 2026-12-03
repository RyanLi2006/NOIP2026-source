#include<bits/stdc++.h>
using namespace std;
#define itn i64
const int md = 1e9 + 7;
int c, t, n, p, ans;
vector < int > a;
map < vector < int >, int > vis;
int calc ( vector < int > &a ) {
    int tmp = 0, res = 1; 
    for ( int i = 0; i < n; ++i )
        tmp += a [ i ];
    for ( int i = 1; i <= tmp; ++i )
        res = 1ll * res * p % md;
    return res;
}
void dfs ( vector < int > &a ) {
    if ( vis [ a ] ) return;
    vis [ a ] = 1;
    ans = ( ans + calc ( a ) ) % md;
    for ( int i = 1; i <= n; ++i ) {
        for ( int l = 1; l <= i; ++l ) {
            for ( int r = i; r <= n; ++r ) {
                vector < int > na = a;
                for ( int j = l - 1; j < r; ++j ) na [ j ] = i;
                dfs ( na );
            }
        }
    }
}
signed main ( ) {
    ios :: sync_with_stdio ( 0 );
    cin . tie ( 0 ), cout . tie ( 0 );
    freopen ( "bird.in", "r", stdin );
    freopen ( "bird.out", "w", stdout );
    for ( cin >> c >> t; t; --t ) {
        cin >> n >> p; a . resize ( n );
        for ( auto &ele : a ) cin >> ele;
        vis . clear ( ), ans = 0, dfs ( a );
        cout << ans << '\n';
    }
    return 0;
}