#include <iostream>
#include <stdio.h>
#include <algorithm>
#include <cstring>
#define __Debug

using namespace std;
typedef long long ll;

const int N = 5e5 + 10;

int c, t;
int n, q;
int a[N], x[N];
ll sum[N];

namespace SegmentTree {
    struct Node {
        ll maxn;
    }; Node node[N << 1];

    void Up(int p) {
        node[p].maxn = max(node[p << 1].maxn, node[p << 1 | 1].maxn);
    }
    void Build(int p, int l, int r) {
        if (l == r) {
            node[p].maxn = a[l] - sum[l - 1];
            return ;
        }
        int mid = l + r >> 1;
        Build(p << 1, l, mid);
        Build(p << 1 | 1, mid + 1, r);
        Up(p);
    }
    int Query(int p, int l, int r, int L, int R, int val) {
        if (node[p].maxn <= val) return n + 1;
        if (l == r) return l;
        int mid = l + r >> 1;
        if (L <= mid && node[p << 1].maxn > val) return Query(p << 1, l, mid, L, R, val);
        else return Query(p << 1 | 1, mid + 1, r, L, R, val);
    }
} using namespace SegmentTree;
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(nullptr) -> ios::sync_with_stdio(false);
    // a[1] = 1, a[2] = 2;
    // cerr << upper_bound(a + 1, a + 2 + 1, 0) - a<< "\n";
    // return 0;
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
        Build(1, 1, n);
        if (c <= 12) {
            while (q--) {
                ll atk, pos, tim;
                cin >> atk >> pos >> tim;
                int rpos = upper_bound(x + 1, x + n + 1, pos) - x;
                bool flag = true, turn = false;
                int l = rpos - 1, r = rpos;
                // cerr << l << " " << r << "\n";
                while (tim) {
                    // cerr << tim << "\n";
                    if (10 <= c && c <= 12 && atk >= 30) {
                        if (flag) {
                            int ans = upper_bound(x + 1, x + n + 1, tim + pos) - x - 1;
                            atk += sum[ans] - sum[r - 1];
                            break;
                        } else {
                            int ans = lower_bound(x + 1, x + n + 1, pos - tim) - x;
                            atk += sum[l] - sum[ans - 1];
                            break;
                        }
                    }
                    if (flag) {
                        if (r > n) break;
                        if (x[r] - pos > tim) break;
                        tim -= x[r] - pos;
                        pos = x[r];
                        if (atk >= a[r]) {
                            atk += a[r];
                            r++;
                            turn = false;
                        } else {
                            if (turn) break;
                            flag ^= 1;
                            turn = true;                    
                        }
                    } else {
                        if (l < 0) break;
                        if (pos - x[l] > tim) break;
                        tim -= pos - x[l];
                        pos = x[l];
                        if (atk >= a[l]) {
                            atk += a[l];
                            l--;
                            turn = false;
                        } else {
                            if (turn) break;
                            flag ^= 1;
                            turn = true;     
                        }
                    }
                }
                printf("%lld ", atk);
            }
        } else {
            x[n + 1] = x[n];
            while (q--) {
                // cerr << q << "\n";
                ll atk, pos, tim;
                cin >> atk >> pos >> tim;
                int ed = Query(1, 1, n, 1, n, atk);
                // cerr << ed << " " << x[ed] << " " << pos << "\n";
                if (x[ed] - pos <= tim) printf("%lld ", atk + sum[ed - 1]);
                else {
                    int ans = upper_bound(x + 1, x + n + 1, tim + pos) - x - 1;
                    // cerr << ans << " ";
                    printf("%lld ", atk + sum[ans]);
                }
            }
        }
        printf("\n");
    }
    return 0;
}