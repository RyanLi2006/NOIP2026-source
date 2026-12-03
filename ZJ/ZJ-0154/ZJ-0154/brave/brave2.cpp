#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
const int M = 6e5 + 5;
const int inf = 1e18;
int x[N], a[N];
int n, q;
int s[N];
struct Tree1 {
    int tree[N << 2];
    void build(int p, int l, int r) {
        if (l == r) {
            tree[p] = a[l] - s[l - 1];
            return;
        }
        int mid = l + r >> 1;
        build(p << 1, l, mid);
        build(p << 1 | 1, mid + 1, r);
        tree[p] = max(tree[p << 1], tree[p << 1 | 1]);
    }
    int queryL(int p, int pl, int pr, int l, int r, int k) {
        if (tree[p] <= k) return n + 1;
        if (pl == pr) return pl;
        int mid = pl + pr >> 1;
        if (mid >= l && mid <= r) {
            int L = queryL(p << 1, pl, mid, l, r, k);
            if (L == n + 1) return queryL(p << 1 | 1, mid + 1, pr, l, r, k);
            return L;
        }
        if (mid >= l) return queryL(p << 1, pl, mid, l, r, k);
        if (mid < r) return queryL(p << 1 | 1, mid + 1, pr, l, r, k);
    }
} T1;
struct Tree2 {
    int tree[N << 2];
    void build(int p, int l, int r) {
        if (l == r) {
            tree[p] = a[l] - (s[n] - s[l]);
            return;
        }
        int mid = l + r >> 1;
        build(p << 1, l, mid);
        build(p << 1 | 1, mid + 1, r);
        tree[p] = max(tree[p << 1], tree[p << 1 | 1]);
    }
    int queryR(int p, int pl, int pr, int l, int r, int k) {
        if (tree[p] <= k) return 0;
        if (pl == pr) return pl;
        int mid = pl + pr >> 1;
        if (mid >= l && mid < r) {
            int R = queryR(p << 1 | 1, mid + 1, pr, l, r, k);
            if (R == 0) return queryR(p << 1, pl, mid, l, r, k);
            return R;
        }
        if (mid >= l) return queryR(p << 1, pl, mid, l, r, k);
        if (mid < r) return queryR(p << 1 | 1, mid + 1, pr, l, r, k);
    }
} T2;
int S(int l, int r) {
    if (l > r) return 0;
    return s[r] - s[l - 1];
}
void wfy() {
    cin >> n >> q;
    for (int i = 1 ; i <= n ; i ++)
        cin >> a[i];
    for (int i = 1 ; i <= n ; i ++)
        cin >> x[i]; 
    x[n + 1] = inf; x[0] = -inf;
    for (int i = 1 ; i <= n ; i ++)
        s[i] = s[i - 1] + a[i];
    T1.build(1, 1, n);
    T2.build(1, 1, n);
    while (q --) {
        int b, y, r; cin >> b >> y >> r;
        int ur = upper_bound(x + 1, x + n + 1, y) - x;
        int uu = ur;
        int ul = ur - 1; 
        int u = 0, w = y;
        int flag = 2;
        while (1) {
            if (u == 0) {
                // int vv = n + 1;
                int vv = T1.queryL(1, 1, n, ur, n, b - s[uu - 1] + S(ul + 1, uu - 1)); 
                // for (int i = ur ; i <= n ; i ++)
                //     if (a[i] - s[i - 1] > b - s[uu - 1] + S(ul + 1, uu - 1)) {
                //         vv = i;
                //         break;
                //     }
                // cout << vv << ' ';
                if (vv == ur && !flag) break;
                if (vv == ur) flag --;
                if (r - abs(x[vv] - w) < 0) {
                    int ed = upper_bound(x + uu, x + n + 1, r + w) - x - 1;
                    ur = max(ed + 1, ur);
                    break;
                }
                u ^= 1;
                r -= abs(x[vv] - w);
                ur = vv, w = x[vv];
                if (ur == n + 1) break;
            } else {
                // int vv = 0;
                // for (int i = ul ; i >= 1 ; i --) 
                //     if (a[i] - (s[n] - s[i]) > b - S(u, n) + S(u, ur - 1)) {
                //         vv = i;
                //         break;
                //     }
                // cout << vv << ' ';
                int vv = T2.queryR(1, 1, n, 1, ul, b - S(u, n) + S(u, ur - 1));
                if (vv == ul && !flag) break;
                if (vv == ul) flag --;
                if (r - abs(x[vv] - w) < 0) {
                    int ed = lower_bound(x + 1, x + uu + 1, w - r) - x;
                    ul = min(ed - 1, ul);
                    break;
                }
                u ^= 1;
                r -= abs(x[vv] - w);
                ul = vv, w = x[vv];    
                if (ul == 0) break;
            }
        }
        cout << b + S(ul + 1, ur - 1) << ' ';
    }
    cout << '\n';
} // nq
void wfy2() {
    cin >> n >> q;
    for (int i = 1 ; i <= n ; i ++)
        cin >> a[i];
    for (int i = 1 ; i <= n ; i ++)
        cin >> x[i]; 
    x[n + 1] = inf; x[0] = -inf;
    for (int i = 1 ; i <= n ; i ++)
        s[i] = s[i - 1] + a[i];
    T1.build(1, 1, n);
    T2.build(1, 1, n);
    while (q --) {
        int b, y, r; cin >> b >> y >> r;
        int ur = upper_bound(x + 1, x + n + 1, y) - x;
        int uu = ur;
        int ul = ur - 1; 
        int u = 0, w = y;
        int flag = 2;
        int vv = T1.queryL(1, 1, n, ur, n, b - s[uu - 1] + S(ul + 1, uu - 1)); 
        if (vv == ur && !flag);
        else {
                if (vv == ur) flag --;
                if (r - abs(x[vv] - w) < 0) {
                    int ed = upper_bound(x + uu, x + n + 1, r + w) - x - 1;
                    ur = max(ed + 1, ur);
                } else {
                    u ^= 1;
                    r -= abs(x[vv] - w);
                    ur = vv, w = x[vv];
                }
        }
        cout << b + S(ul + 1, ur - 1) << ' ';
    }
    cout << '\n';
} // nq
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T; cin >> c >> T;
    if (15 <= c && c <= 17) {
        while (T --) wfy2();
        return 0;
    }
    while (T --) wfy();
    return 0;
}
/*
0 2
6 6
30 1 1 30 1 1
-6 -4 -2 0 2 4
29 -28867957 1
29 -28867957 1
29 -28867957 2
28 -28867957 1000
29 -28867957 1000
30 -28867957 1000
6 6
1 2 1 30 1 1
-6 -4 -2 0 2 4
27 3 1
27 3 1
27 3 2
26 3 1000
27 3 1000
28 3 1000

0 1
6 1
1 1 30 8 1 1
-6 -4 -2 0 2 4
19 -3 4

0 1
6 6
1 1 30 8 1 1
-6 -4 -2 0 2 4
19 -3 4
19 -3 5
19 -3 6
18 -3 1000
19 -3 1000
20 -3 1000
*/