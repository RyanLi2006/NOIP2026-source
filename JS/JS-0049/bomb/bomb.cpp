#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
typedef pair<int, int> PII;

const int N = 2e5 + 10;
int c, t, n, q, a [ N ], b [ N ], w, r;
vector < int > g [ N ]; 
bool vis [ N ], flag [ N ];
bool check ( int S ) {
    bool flag = 0;
    for ( int i = 1; i <= n; ++i ) vis [ i ] = 0;
    for ( int i = 1; i <= n; ++i ) {
        if ( S >> i - 1 & 1 && !vis [ i ] ) {
            if ( flag ) return 0;
            queue < int > q; q . emplace ( i );
            while ( !q . empty ( ) ) {
                auto u = q . front ( ); q . pop ( );
                for ( auto v : g [ u ] ) {
                    if ( !vis [ v ] && ( S >> v - 1 & 1 ) ) {
                        vis [ v ] = 1, q . emplace ( v );
                    }
                }
            }
        }
    } return 1;
}

int dep [ N ], mxlen [ N ], son [ N ], fa [ N ];
void dfs ( int u, int p ) {
    if ( u == 0 || !vis [ u ] ) return;
    for ( auto v : g [ u ] ) {
        if ( v == p || !vis [ v ] ) continue;
        dep [ v ] = dep [ u ] + 1;
        dfs ( v, u );
    }
}
void dfs1 ( int u, int p ) {
    fa [ u ] = p;
    for ( auto v : g [ u ] ) {
        if ( v == p || !vis [ v ] ) continue;
        dfs1 ( v, u );
        if ( mxlen [ v ] >= mxlen [ son [ u ] ] ) son [ u ] = v;
    }
}
vector < int > lenth;
void dfs2 ( int u, bool istop ) {
    if ( istop ) lenth . emplace_back ( mxlen [ u ] );
    if ( son [ u ] ) dfs2 ( son [ u ], 0 );
    for ( auto v : g [ u ] ) {
        if ( v == son [ u ] || v == fa [ u ] || !vis [ v ] ) continue;
        dfs2 ( v, 1 );
    }

}
bool check2 ( int S ) {
    int rt = 0, W = 0;
    for ( int i = 1; i <= n; ++i ) if ( vis [ i ] ) rt = i, ++W;
    dfs ( rt, 0 ); W = ( W - 1 ) * 2;
    for ( int i = 1; i <= n; ++i ) if ( dep [ i ] >= dep [ rt ] && vis [ i ] ) rt = i;
    lenth . clear ( ), dfs1 ( rt, 0 ), dfs2 ( rt, 0 );
    sort ( lenth . begin ( ), lenth . end ( ) );
    for ( int i = 0; i < min ( (int)lenth . size ( ), r ); ++i ) W -= lenth [ i ] - 1;
    if ( W > w ) return 0;
    return 1;
}

int d [ N ], mx [ N ][ 2 ], tV [ N ];
int ans;
signed main ( ) {
    ios :: sync_with_stdio ( 0 );
    cin . tie ( 0 ), cout . tie ( 0 );
    freopen ( "bomb.in", "r", stdin );
    freopen ( "bomb.out", "w", stdout );
    for ( cin >> c >> t; t; --t ) {
        cin >> n >> q; ans = 0;
        for ( int i = 1; i <= n; ++i ) g [ i ] . clear ( );
        for ( int i = 1; i <= n; ++i ) cin >> a [ i ] >> b [ i ];
        for ( int i = 1, u, v; i < n; ++i ) {
            cin >> u >> v;
            g [ u ] . emplace_back ( v );
            g [ v ] . emplace_back ( u );
        } 
        while ( q --> 0 ) {
            cin >> w >> r; ans = 0;
            for ( int i = 1; i < 1 << n; ++i ) {
                if ( !check ( i ) ) continue;
                if ( !check2 ( i ) ) continue;
                priority_queue < PII > pq;
                for ( int u = 1; u <= n; ++u ) {
                    d [ u ] = 0, mx [ u ][ 0 ] = mx [ u ][ 1 ] = 0; 
                    for ( auto v : g [ u ] ) if ( !vis [ v ] ) d [ u ]++;
                    if ( d [ u ] <= 1 && !vis [ u ] ) pq . emplace ( a [ u ], u );
                } int res = 0; 
                while ( !pq . empty ( ) ) {
                    auto h = pq . top ( ); pq . pop ( );
                    auto V = h . first, u = h . second;
                    if ( V != tV [ u ] ) continue;
                    res += V;
                    for ( auto v : g [ u ] ) {
                        if ( vis [ v ] ) {
                            d [ v ]--;
                            if ( V >= mx [ v ][ 0 ] ) {
                                mx [ v ][ 1 ] = mx [ v ][ 0 ];
                                mx [ v ][ 0 ] = V;
                            } else if ( V >= mx [ v ][ 1 ] ) {
                                mx [ v ][ 1 ] = V;
                            } tV [ v ] = min ( a [ v ] + mx [ v ][ 0 ] + mx [ v ][ 1 ], b [ v ] );
                            if ( d [ v ] <= 0 ) pq . emplace ( tV [ v ], v );
                        }
                    }
                } ans = min ( ans, res );
            } cout << ans << '\n';
        }
    }
    return 0;
}