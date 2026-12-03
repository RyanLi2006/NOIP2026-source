#include <bits/stdc++.h>
using namespace std;

#define int long long
#define lx (x << 1)
#define rx (x << 1 | 1)

inline int read() {
    int res = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9') {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9') {
        res = (res << 3ll) + (res << 1ll) + ch - '0';
        ch = getchar();
    }
    return res * f;
}
void write(int x) {
    if (x > 9) write(x / 10);
    putchar(x % 10 + '0');
}

const int N = 5e5 + 5;

bool MBE;

int n, q;
int a[N], pos[N];
int sum[N];
struct SegTree {
    struct Node {
        int l, r;
        int mx, tag;
    }tr[N << 2];

    inline void pushup(int x) {
        tr[x].mx = max(tr[lx].mx, tr[rx].mx);
    }
    inline void update(int x, int num) {
        tr[x].mx += num;
        tr[x].tag += num;
    }
    inline void pushdown(int x) {
        if (tr[x].tag) {
            update(lx, tr[x].tag);
            update(rx, tr[x].tag);
            tr[x].tag = 0;
        }
    }
    void build(int x, int l, int r, int op) {
        tr[x].l = l, tr[x].r = r, tr[x].tag = 0;
        if (l == r) {
            tr[x].mx = a[l] - sum[l + op];
            return ;
        }
        int mid = (l + r) >> 1;
        build(lx, l, mid, op);
        build(rx, mid + 1, r, op);
        pushup(x);
    }
    void modify(int x, int ql, int qr, int num) {
        if (ql > qr) return ;
        int l = tr[x].l, r = tr[x].r, mid = (l + r) >> 1;
        if (l >= ql && r <= qr) {
            update(x, num);
            return ;
        }
        pushdown(x);
        if (ql <= mid) modify(lx, ql, qr, num);
        if (qr > mid) modify(rx, ql, qr, num);
        pushup(x);
    }
    int queryL(int x, int ql, int qr, int bs) {
        if (ql > qr) return qr + 1;
        int l = tr[x].l, r = tr[x].r, mid = (l + r) >> 1;
        if (l != r) pushdown(x);
        if (l >= ql && r <= qr) {
            if (tr[x].mx <= bs) return qr + 1;
            if (l == r) return l;
            if (tr[lx].mx > bs) return queryL(lx, ql, qr, bs);
            else return queryL(rx, ql, qr, bs);
        }
        int res = qr + 1;
        if (ql <= mid && tr[lx].mx > bs) res = queryL(lx, ql, qr, bs);
        if (res == qr + 1 && qr > mid && tr[rx].mx > bs) res = queryL(rx, ql, qr, bs);
        return res;
    }
    int queryR(int x, int ql, int qr, int bs) {
        if (ql > qr) return ql - 1;
        int l = tr[x].l, r = tr[x].r, mid = (l + r) >> 1;
        if (l != r) pushdown(x);
        if (l >= ql && r <= qr) {
            if (tr[x].mx <= bs) return ql - 1;
            if (l == r) return l;
            if (tr[rx].mx > bs) return queryR(rx, ql, qr, bs);
            else return queryR(lx, ql, qr, bs);
        }
        int res = ql - 1;
        if (qr > mid && tr[rx].mx > bs) res = queryR(rx, ql, qr, bs);
        if (res == ql - 1 && ql <= mid && tr[lx].mx > bs) res = queryR(lx, ql, qr, bs);
        return res;
    }
}Tr1, Tr2;

bool MED;

inline int ask(int atk, int x, int rs) {
    int L = 0, R = n + 1, l = 1, r = n;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (pos[mid] < x) {
            L = mid;
            l = mid + 1;
        } else r = mid - 1;
    }
    l = 1, r = n;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (pos[mid] > x) {
            R = mid;
            r = mid - 1;
        } else l = mid + 1;
    }
    if (R == n + 1) return atk;
    bool flag = 0;
    int Ladd = -atk + sum[L], Radd = -atk + sum[n] - sum[L];
    while (1) {
        if (rs < 0) break;
        flag = 0;
        int p = Tr1.queryL(1, R, n, -Ladd) - 1;
        // cout << p << "\n";
        if (p < R) {
            rs -= (pos[R] - x);
            x = pos[R];
            flag = 1;
        } else {
            if (pos[p] - x > rs) {
                l = R, r = p;
                int ed = R - 1;
                while (l <= r) {
                    int mid = (l + r) >> 1;
                    if (pos[mid] - x <= rs) {
                        ed = mid;
                        l = mid + 1;
                    } else r = mid - 1;
                }
                atk += sum[ed] - sum[R - 1];
                break;
            }
            atk += sum[p] - sum[R - 1];
            Radd += -(sum[p] - sum[R - 1]);
            R = p + 1;
            if (R == n + 1) break;
            rs -= (pos[R] - x);
            x = pos[R];
        }

        if (rs < 0) break;

        p = Tr2.queryR(1, 1, L, -Radd) + 1;
        if (p > L) {
            if (flag) break;
            flag = 1;
            rs -= (x - pos[L]);
            x = pos[L];
        } else {
            if (x - pos[p] > rs) {
                l = p, r = L;
                int ed = L + 1;
                while (l <= r) {
                    int mid = (l + r) >> 1;
                    if (x - pos[mid] <= rs) {
                        ed = mid;
                        r = mid - 1;
                    } else l = mid + 1;
                }
                atk += sum[L] - sum[ed - 1];
                break;
            }
            atk += sum[L] - sum[p - 1];
            Ladd += -(sum[L] - sum[p - 1]);
            L = p - 1;
            if (L == 0) break;
            rs -= (x - pos[L]);
            x = pos[L];
        }
        // cout << atk << " " << rs << " " << x << "\n";
    }
    return atk;
}

inline void solve() {
    // n = read(), q = read();
    cin >> n >> q;
    // for (int i = 1; i <= n; ++ i) a[i] = read();
    // for (int i = 1; i <= n; ++ i) pos[i] = read();
    for (int i = 1; i <= n; ++ i) cin >> a[i];
    for (int i = 1; i <= n; ++ i) cin >> pos[i];
    for (int i = 1; i <= n; ++ i) sum[i] = sum[i - 1] + a[i];
    Tr1.build(1, 1, n, -1);
    sum[n + 1] = 0;
    for (int i = n; i >= 1; -- i) sum[i] = sum[i + 1] + a[i];
    Tr2.build(1, 1, n, 1);        
    for (int i = 1; i <= n; ++ i) sum[i] = sum[i - 1] + a[i];
    while (q --) {
        int atk, x, r;
        cin >> atk >> x >> r;
        // atk = read(), x = read(), r = read();
        // write(ask(atk, x, r));
        // putchar(' ');      
        // printf("%lld ", ask(atk, x, r));
        cout << ask(atk, x, r) << " ";
    }    
    // putchar('\n');
    cout << "\n";
}

signed main() {
    freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
    // freopen("test.in", "r", stdin), freopen("test.out", "w", stdout);
    ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int c, T;
    cin >> c >> T;
    // c = read(), T = read();
    // cerr << c << " " << T << "\n";
    while (T --) solve();

    cerr << "Time: " << 1e3 * clock() / CLOCKS_PER_SEC << "ms\n";
    cerr << "Memory: " << (&MED - &MBE) / 1024.0 / 1024.0 << "MB\n";
    return 0;
}