#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 15;

int c, t, n, m, ans, cccc;
int a[N], b[N], in[N], f[N], gg[N], vis[N], mp[1 << 15];
vector < int > g[N], e[N], tmp;

void dfs2 ( int x, int fa ) {
    tmp.push_back ( x );
    for ( int v : e[x] ) {
        if ( v != fa ) {
            dfs2 ( v, x );
        }
    }
}

void dfs3 ( int x, int fa ) {
    int son = 0;
    for ( int v : e[x] ) {
        if ( v != fa ) {
            dfs3 ( v, x );
            son ++;
        }
    }
    if ( !son ) {
        f[x] = min ( a[x], b[x] ), gg[x] = f[x];
    }
    else if ( son == 1 ) {
        f[x] = -1e18;
        for ( int v : e[x] ) {
            if ( v != fa ) {
                f[x] = max ( f[v], f[x] );
            }
        }
        for ( int v : e[x] ) {
            if ( v != fa ) {
                f[x] = max ( f[x], min ( a[x] + gg[v], b[x] ) );
                gg[x] = min ( a[x] + gg[v], b[x] );
            }
        }
    }
    else if ( son >= 2 ) {
        vector < int > tmp;
        f[x] = -1e18;
        for ( int v : e[x] ) {
            if ( v != fa ) {
                tmp.push_back ( gg[v] );
                f[x] = max ( f[x], f[v] );
            }
        }
        sort ( tmp.begin (), tmp.end (), greater < int > () );
        f[x] = max ( f[x], min ( a[x] + tmp[0] + tmp[1], b[x] ) );
        gg[x] = min ( a[x] + tmp[0] + tmp[1], b[x] );
    }
}

inline int check ( int s ) {
    for ( int i = 1; i <= n; i ++ ) {
        if ( !( s >> i & 1 ) ) {
            e[i].clear ();
            for ( int v : g[i] ) {
                if ( !( s >> v & 1 ) ) {
                    e[i].push_back ( v );
                }
            }
        }
    }
    memset ( vis, 0, sizeof ( vis ) );
    int ans = 0;
    for ( int i = 1; i <= n; i ++ ) {
        if ( !( s >> i & 1 ) && !vis[i] ) {
            tmp.clear ();
            dfs2 ( i, 0 );
            int res = 1e18;
            for ( int x : tmp ) {
                vis[x] = 1;
                dfs3 ( x, 0 );
                res = min ( res, f[x] );
            }
            ans = max ( ans, res );
        }
    }
    return ans;
}

void dfs ( int pos, int s, int w, int r ) {
    if ( !ans ) {
        return ;
    }
    if ( !mp[s] ) {
        cccc ++, mp[s] = 1;
        ans = min ( ans, check ( s ) );
    }
    if ( s == ( 1 << n + 1 ) - 2 ) {
        return ;
    }
    if ( !w && !r ) {
        return ;
    }
    if ( w >= 1 ) {
        for ( int v : g[pos] ) {
            if ( !( s >> v & 1 ) ) {
                dfs ( v, s | ( 1 << v ), w - 1, r );
            }
        }
    }
    if ( r >= 1 ) {
        for ( int i = 1; i <= n; i ++ ) {
            if ( s >> i & 1 ) {
                dfs ( i, s, w, r - 1 );
            }
        }
    }
}

signed main () {
    freopen ( "bomb.in", "r", stdin );
    freopen ( "bomb.out", "w", stdout );
    ios :: sync_with_stdio ( false );
    cin.tie ( 0 ), cout.tie ( 0 );
    cin >> c >> t;
    while ( t -- ) {
        cin >> n >> m;
        for ( int i = 1; i <= n; i ++ ) {
            cin >> a[i] >> b[i];
        }
        for ( int i = 1; i <= n; i ++ ) {
            g[i].clear ();
        }
        for ( int i = 1; i < n; i ++ ) {
            int u, v;
            cin >> u >> v;
            g[u].push_back ( v ), g[v].push_back ( u );
        }
        while ( m -- ) {
            int w, r;
            cin >> w >> r;
            memset ( mp, 0, sizeof ( mp ) );
            ans = 1e18, cccc = 0;
            w = min ( w, 2 * ( n - 1 ) ), r = min ( r, 2 * ( n - 1 ) );
            for ( int i = 1; i <= n; i ++ ) {
                dfs ( i, ( 1 << i ), w, r );
            }
            cout << ans << " ";
        }
        cout << '\n';
    }
    return 0;
}