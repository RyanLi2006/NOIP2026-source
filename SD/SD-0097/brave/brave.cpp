#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 500010;
int n, q, a[N], x[N];
int s[N], arr1[N], arr2[N];
#define ls (u << 1) 
#define rs (u << 1 | 1)
struct SegTree {
    int t[N << 2], id[N << 2];
    void build(int u, int l, int r, int *arr) {
        if (l == r) {
            t[u] = arr[l];
            id[u] = l;
            return;
        }
        int mid = l + r >> 1;
        build(ls, l, mid, arr);
        build(rs, mid + 1, r, arr);
        t[u] = max(t[ls], t[rs]);
    }
    int query1(int u, int l, int r, int x, int y, int v) {
        if (x <= l && r <= y) {
            if (t[u] <= v) return -1;
        }
        if (l == r) {
            return t[u] > v ? id[u] : -1;
        }
        int mid = l + r >> 1;
        if (y <= mid) {
            return query1(ls, l, mid, x, y, v);
        }
        if (x > mid) {
            return query1(rs, mid + 1, r, x, y, v);
        }
        int res = query1(ls, l, mid, x, y, v);
        if (res == -1) {
            return query1(rs, mid + 1, r, x, y, v);
        }
        return res;
    }
    int query2(int u, int l, int r, int x, int y, int v) {
        if (x <= l && r <= y) {
            if (t[u] <= v) return -1;
        }
        if (l == r) {
            return t[u] > v ? id[u] : -1;
        }
        int mid = l + r >> 1;
        if (y <= mid) {
            return query2(ls, l, mid, x, y, v);
        }
        if (x > mid) {
            return query2(rs, mid + 1, r, x, y, v);
        }
        int res = query2(rs, mid + 1, r, x, y, v);
        if (res == -1) {
            return query2(ls, l, mid, x, y, v);
        }
        return res;
    }
}t1,t2;
signed main() { 
	 freopen("brave.in", "r", stdin);
	 freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, T;
    cin >> c >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            s[i] = s[i - 1] + a[i];
            arr1[i] = a[i] - s[i - 1];
            arr2[i] = a[i] + s[i]; 
        }
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
        }
        t1.build(1, 1, n, arr1);
        t2.build(1, 1, n, arr2);
        while (q--) {
            int b, y, t;
            cin >> b >> y >> t;
            int pos = upper_bound(x + 1, x + 1 + n, y) - x;
            int l = pos - 1, r = pos;
            int dir = 1;
            if (y > x[n]) {
                cout << b << ' ';
                continue;
            }
            bool left = 0, right = 0;
            while (true) {
                if (dir == 1) {
                    if (y > x[n]) {
                        break;
                    }
                    int nxt = t1.query1(1, 1, n, r, n, b - s[r - 1]);
                    if (nxt == r) {
                        right = true;
                    } else {
                        right = false;
                    }
                    if (nxt != -1 && x[nxt] - y <= t) {
                        t -= x[nxt] - y;
                        b += s[nxt - 1] - s[r - 1];
                        r = nxt; 
                        y = x[nxt] - 1;
                        if (--t <= 0) {
                            break;
                        }
                    } else {
                        int e = upper_bound(x + 1, x + 1 + n, y + t) - x;
                        if (l < e && e < r) break;
                        b += s[e - 1] - s[r - 1];
                        break;
                    }
                    dir = -1;
                } else {
                    if (y < x[1]) {
                        break;
                    }
                    int nxt = t2.query2(1, 1, n, 1, l, b + s[l]);
                    if (nxt == l) {
                        left = true;
                    } else {
                        left = false;
                    }
                    if (nxt != -1 && y - x[nxt] <= t) {
                        t -= y - x[nxt];
                        b += s[l] - s[nxt];
                        l = nxt;
                        y = x[nxt] + 1;
                        if (--t <= 0) {
                            break;
                        }
                    } else {
                        int e = lower_bound(x + 1, x + 1 + n, y - t) - x - 1;
                        if (l < e && e < r) break;
                        b += s[l] - s[e];
                        break;
                    }
                    dir = 1;
                }
                if (left && right) {
                    break;
                }
            }
            cout << b << ' ';
        }
        cout << endl;
    }
    return 0;
}
