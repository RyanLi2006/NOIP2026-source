#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5e5 + 5;

int c, t, n, m;
int a[N], x[N], pre[N], f[20][N];

inline int query ( int l, int r ) {
    int tmp = __lg ( r - l + 1 );
    return max ( f[tmp][l], f[tmp][r - ( 1 << tmp ) + 1] );
}

signed main () {
    freopen ( "brave.in", "r", stdin );
    freopen ( "brave.out", "w", stdout );
    ios :: sync_with_stdio ( false );
    cin.tie ( 0 ), cout.tie ( 0 );
    cin >> c >> t;
    while ( t -- ) {
        cin >> n >> m;
        for ( int i = 1; i <= n; i ++ ) {
            cin >> a[i];
            pre[i] = pre[i - 1] + a[i];
            f[0][i] = a[i];
        }
        for ( int i = 1; i <= n; i ++ ) {
            cin >> x[i];
        }
        for ( int j = 1; j < 20; j ++ ) {
            for ( int i = 1; i + ( 1 << j ) - 1 <= n; i ++ ) {
                f[j][i] = max ( f[j - 1][i], f[j - 1][i + ( 1 << j - 1 )] );
            }
        }
        while ( m -- ) {
            int w, pos, pos2, tim, op, lt, rt, f = 0;
            cin >> w >> pos >> tim;
            // 模拟第一步在哪里
            int l = 0, r = n + 1;
            while ( l + 1 < r ) {
                int mid = l + r >> 1;
                if ( x[mid] >= pos ) {
                    r = mid;
                }
                else {
                    l = mid;
                }
            }
            if ( r == n + 1 ){
                cout << w << " ";
                continue;
            }
            pos2 = r;
            tim -= ( x[pos2] - pos );
            if ( tim < 0 ) {
                cout << w << " ";
                continue;
            }
            if ( w >= a[pos2] ) {
                op = 1, lt = pos2, rt = pos2, w += a[pos2];
            }
            else {
                int l = 0, r = n + 1;
                while ( l + 1 < r ) {
                    int mid = l + r >> 1;
                    if ( x[mid] <= pos ) {
                        l = mid;
                    }
                    else {
                        r = mid;
                    }
                }
                if ( !l ) {
                    cout << w << " ";
                    continue;
                }
                tim -= ( x[pos2] - x[l] );
                pos2 = l;
                if ( tim < 0 ) {
                    cout << w << " ";
                    continue;
                }
                if ( w >= a[pos2] ) {
                    op = -1, lt = pos2, rt = pos2, w += a[pos2];
                }
                else {
                    cout << w << " ";
                    continue;
                }
            }
            
            if ( !tim ) {
                cout << w << " ";
                continue;
            }

            if ( tim > 0 ) {
                while ( true ) {
                    // cout << lt << " " << rt << " " << tim << " " << op << '\n';
                    if ( op == 1 ) {
                        if ( rt + 1 > n ) { // 下一步就是往无限走了
                            break;
                        }
                        if ( a[rt + 1] > w ) { // 碰壁了
                            if ( f == 1 ) {
                                break;
                            }
                            f = 1, op = -op, tim -= x[rt + 1] - x[pos2] + x[rt + 1] - x[rt];
                            if ( tim <= 0 ) {
                                break;
                            }
                        }
                        else {
                            int l = rt, r = n + 1;
                            while ( l + 1 < r ) {
                                int mid = l + r >> 1;
                                if ( query ( rt, mid ) <= w ) {
                                    l = mid;
                                }
                                else {
                                    r = mid;
                                }
                            }
                            f = 0;
                            if ( x[rt] - x[pos2] >= tim ) { // 中途就倒了
                                break;
                            }
                            if ( x[l] - x[pos2] >= tim ) { // 走到一半倒了
                                int l = rt, r = n + 1;
                                while ( l + 1 < r ) {
                                    int mid = l + r >> 1;
                                    if ( x[mid] - x[pos2] <= tim ) {
                                        l = mid;
                                    }
                                    else {
                                        r = mid;
                                    }
                                }
                                w += pre[l] - pre[rt], rt = l;
                                break;
                            }
                            w += pre[l] - pre[rt], rt = l, tim -= ( x[l] - x[pos2] ), pos2 = rt; // 走完了还没倒
                        }
                    }
                    else {
                        if ( lt - 1 < 1 ) { // 下一步就是往无限走了
                            break;
                        }
                        if ( a[lt - 1] > w ) { // 碰壁了
                            if ( f == 1 ) {
                                break;
                            }
                            f = 1, op = -op, tim -= x[pos2] - x[lt - 1] + x[lt] - x[lt - 1];
                            if ( tim <= 0 ) {
                                break;
                            }
                        }
                        else {
                            int l = 0, r = lt;
                            while ( l + 1 < r ) {
                                int mid = l + r >> 1;
                                if ( query ( mid, lt ) <= w ) {
                                    r = mid;
                                }
                                else {
                                    l = mid;
                                }
                            }
                            f = 0;
                            if ( x[pos2] - x[lt] >= tim ) { // 中途就倒了
                                break;
                            }
                            if ( x[pos2] - x[r] >= tim ) { // 走到一半倒了
                                int l = 0, r = lt;
                                while ( l + 1 < r ) {
                                    int mid = l + r >> 1;
                                    if ( x[pos2] - x[mid] <= tim ) {
                                        r = mid;
                                    }
                                    else {
                                        l = mid;
                                    }
                                }
                                w += pre[lt - 1] - pre[r - 1], lt = r;
                                break;
                            }
                            w += pre[lt - 1] - pre[r - 1], lt = r, tim -= ( x[pos2] - x[r] ), pos2 = lt; // 走完了还没倒
                        }
                    }
                }
            }
            cout << w << " ";
        }
        cout << '\n';
    }
    return 0;
}