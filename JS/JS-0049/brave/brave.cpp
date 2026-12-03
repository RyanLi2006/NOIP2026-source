#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
#define int i64
const int N = 5e5 + 10;
int c, t, n, q;
i64 a [ N ], x [ N ], xid [ N ], ans [ N ];
struct Qry { i64 b, y, r; int id; };
vector < Qry > qries [ N ];

struct sgt {
    i64 mx [ N << 2 ], tag [ N << 2 ]; i64 sum [ N << 2 ];
    void build ( int p, int pl, int pr ) {
        mx [ p ] = tag [ p ] = sum [ p ] = 0;
        if ( pl == pr ) return;
        int mid = pl + pr >> 1;
        build ( p << 1, pl, mid );
        build ( p << 1 | 1, mid + 1, pr );
    }
    void pushdown ( int p ) {
        if ( tag [ p ] ) {
            mx [ p << 1 ] += tag [ p ], tag [ p << 1 ] += tag [ p ];
            mx [ p << 1 | 1 ] += tag [ p ], tag [ p << 1 | 1 ] += tag [ p ];
            tag [ p ] = 0;
        }
    }
    void upd ( int p, int pl, int pr, int L, int R, i64 v ) {
        if ( L > R ) return;
        if ( L <= pl && pr <= R ) { 
            return mx [ p ] += v, tag [ p ] += v, void ( );
        } int mid = pl + pr >> 1; pushdown ( p );
        if ( L <= mid ) upd ( p << 1, pl, mid, L, R, v );
        if ( R > mid ) upd ( p << 1 | 1, mid + 1, pr, L, R, v );
        mx [ p ] = max ( mx [ p << 1 ], mx [ p << 1 | 1 ] );
    }
    void set ( int p, int pl, int pr, int tar, i64 v ) {
        if ( tar > pr || tar < pl ) return;
        if ( pl == pr ) return mx [ p ] = v, sum [ p ] = v, void ( );
        int mid = pl + pr >> 1; pushdown ( p );
        if ( tar <= mid ) set ( p << 1, pl, mid, tar, v );
        else set ( p << 1 | 1, mid + 1, pr, tar, v );
        sum [ p ] = sum [ p << 1 ] + sum [ p << 1 | 1 ];
        mx [ p ] = max ( mx [ p << 1 ], mx [ p << 1 | 1 ] );
    }
    i64 querymx ( int p, int pl, int pr, int L, int R ) {
        if ( L > R ) return 1e16;
        if ( L <= pl && pr <= R ) return mx [ p ];
        int mid = pl + pr >> 1; pushdown ( p );
        if ( R <= mid ) return querymx ( p << 1, pl, mid, L, R );
        if ( L > mid ) return querymx ( p << 1 | 1, mid + 1, pr, L, R );
        return max ( querymx ( p << 1, pl, mid, L, R ), querymx ( p << 1 | 1, mid + 1, pr, L, R ) );
    }
    i64 querysum ( int p, int pl, int pr, int L, int R ) {
        if ( L > R ) return 0;
        if ( L <= pl && pr <= R ) return sum [ p ];
        int mid = pl + pr >> 1; pushdown ( p );
        if ( R <= mid ) return querysum ( p << 1, pl, mid, L, R );
        if ( L > mid ) return querysum ( p << 1 | 1, mid + 1, pr, L, R );
        return querysum ( p << 1, pl, mid, L, R ) + querysum ( p << 1 | 1, mid + 1, pr, L, R );
    }
}t1, t2;

i64 calc ( i64 b, i64 y, i64 r) {
    i64 Lval = 0, Rval = 0, pos = upper_bound ( x + 1, x + 1 + n, y ) - x - 1;
    int Lpos = pos, Rpos = pos + 1;
    while ( 1 ) {
        bool flag = 1;
        int L = Rpos, R = upper_bound ( x + 1, x + 1 + n, y + r ) - x - 1;
        while ( L <= R ) { 
            int mid = L + R >> 1;
            if ( t2 . querymx ( 1, 1, n, Rpos, mid ) > Lval + b ) R = mid - 1;
            else L = mid + 1;
        } i64 nRval = t2 . querysum ( 1, 1, n, Rpos, R );
        r -= x [ R + 1 ] - y, y = x [ R + 1 ]; 
        if ( nRval > Rval ) Rval = nRval, flag = 0;
        if ( R >= n || r < 0 ) return b + Lval + Rval;
        L = lower_bound ( x + 1, x + 1 + n, y - r ) - x, R = Lpos;
        while ( L <= R ) {
            int mid = L + R >> 1;
            if ( t1. querymx ( 1, 1, n, mid, Lpos ) > Rval + b ) L = mid + 1;
            else R = mid - 1;
        }
        i64 nLval = t1 . querysum ( 1, 1, n, L, Lpos );
        r -= y - x [ L - 1 ], y = x [ L - 1 ];
        if ( nLval > Lval ) Lval = nLval, flag = 0;
        if ( L <= 1 || r < 0 ) return b + Lval + Rval;
        if ( flag ) return b + Lval + Rval;
    }
}
signed main ( ) {
    freopen ( "brave.in", "r", stdin );
    freopen ( "brave.out", "w", stdout );
    ios :: sync_with_stdio ( 0 );
    cin . tie ( 0 ), cout . tie ( 0 );
    for ( cin >> c >> t; t; --t ) {
        cin >> n >> q;
        for ( int i = 0; i <= n; ++i ) qries [ i ] . clear ( );
        for ( int i = 1; i <= n; ++i ) cin >> a [ i ];
        for ( int i = 1; i <= n; ++i ) cin >> x [ i ];
        for ( int i = 1; i <= n; ++i ) xid [ i ] = lower_bound ( x + 1, x + 1 + n, x [ i ] ) - x;
        for ( int i = 1; i <= q; ++i ) {
            i64 b, y, r; cin >> b >> y >> r;
            int pos = upper_bound ( x + 1, x + 1 + n, y ) - x - 1;
            qries [ pos ] . push_back ( { b, y, r, i } );
        } t1 . build ( 1, 1, n ), t2 . build ( 1, 1, n );
        for ( int i = n; i; --i ) {
            t2 . set ( 1, 1, n, i, a [ i ] );
            t2 . upd ( 1, 1, n, i + 1, n, -a [ i ] );
        } x [ n + 1 ] = 1e18, x [ 0 ] = -1e18;
        for ( int i = 0; i <= n; ++i ) {
            if ( i ) { 
                t1 . upd ( 1, 1, n, 1, i - 1, -a [ i ] );
                t1 . set ( 1, 1, n, i, a [ i ] );

                t2 . upd ( 1, 1, n, i + 1, n, a [ i ] );
                t2 . set ( 1, 1, n, i, 0 );
            } for ( auto ele : qries [ i ] ) {
                ans [ ele . id ] = calc ( ele . b, ele . y, ele . r );
            }
        } for ( int i = 1; i <= q; ++i ) cout << ans [ i ] << ' '; cout << '\n';
    } 
    return 0;
}