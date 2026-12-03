#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 85;
const int mod = 1e9 + 7;

int c, t, n, p, ans, cnt;
int a[N], f[N][2], res[N];
map < vector < int >, int > mp;

inline int fast_pow ( int a, int b ) {
    int res = 1;
    while ( b ) {
        if ( b & 1 ) {
            res = res * a;
            res %= mod;
        }
        b >>= 1;
        a = a * a;
        a %= mod;
    }
    return res;
}

void dfs ( int x ) {
    vector < int > tmp;
    int sum = 0;
    for ( int i = 1; i <= n; i ++ ) {
        tmp.push_back ( res[i] );
        sum += res[i];
    }
    if ( mp.find ( tmp ) == mp.end () ) {
        mp[tmp] = 1;
        ans += fast_pow ( p, sum ), ans %= mod;
        cnt ++;
    }
    if ( x == n * n / 2 + 2 ) {
        return ;
    }
    tmp.clear ();
    for ( int i = 1; i <= n; i ++ ) {
        for ( int j = i; j <= n; j ++ ) {
            tmp.clear ();
            for ( int k = i; k <= j; k ++ ) {
                tmp.push_back ( res[k] );
            }
            for ( int k = i; k <= j; k ++ ) {
                for ( int l = i; l <= j; l ++ ) {
                    res[l] = k;
                }
                dfs ( x + 1 );
                for ( int l = i; l <= j; l ++ ) {
                    res[l] = tmp[l - i];
                }
            }
        }
    }
}

signed main () {
    freopen ( "bird.in", "r", stdin );
    freopen ( "bird.out", "w", stdout );
    ios :: sync_with_stdio ( false );
    cin.tie ( 0 ), cout.tie ( 0 );
    cin >> c >> t;
    while ( t -- ) {
        cin >> n >> p;
        for ( int i = 1; i <= n; i ++ ) {
            cin >> a[i];
            res[i] = a[i];
        }
        ans = 0, mp.clear ();
        dfs ( 1 );
        cout << ans % mod << '\n';
    }
    return 0;
}