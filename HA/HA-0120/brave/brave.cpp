#include <bits/stdc++.h>
#define lowbit(x) x & -x
#define LL long long

using namespace std;

const int N = 5e5 + 10;
const int M = 1e6 + 10;

int c, T;
int n, q;
LL z[N], cc[N];
struct Monster {
    LL w, x, id;

    bool operator < (const Monster& a) const {
        return x < a.x;
    }
}a[N];
LL e[N], ne[N], ls[N], res[N], sum[N];
bool vis[N];

template<typename T>
inline void read (T& x) {
    char ch = getchar(); int f = 0; x = 0;
    while (ch < '0' || ch > '9')
        f = (ch == '-'), ch = getchar();
    while ('0' <= ch && ch <= '9') {
        x = (x << 3) + (x << 1) + (ch ^ 48);
        ch = getchar();
    }
    x = f ? -x : x;
}

inline void init () {
    memset (vis, 0, sizeof vis);
    for (int i = 1; i <= n; i ++) {
        e[i] = a[i].id;
        ne[i] = (i == n ? -1 : a[i + 1].id);
        ls[i] = (i == 1 ? -1 : a[i - 1].id);
    }

    return ;
}

inline void Init () {
    for (int i = 1; i <= n; i ++) cc[i] = a[i].w - cc[i - 1], sum[i] = sum[i - 1] + a[i].w;
    for (int i = 2; i <= n; i ++) cc[i] -= a[i - 1].w, cc[n + 1] += a[i - 1].w;
    for (int i = 1; i <= n; i ++) cc[i] = cc[i - 1] + cc[i], cc[i] = cc[i - 1] + cc[i];
    return ;
}

inline void solveB (LL b, LL y, LL rr, int qid) {
    if (a[1].x - y > rr) {res[qid] = b; return ;}

    int l = 1, r = n, ans;
    while (l <= r) {
        int mid = l + r >> 1;
        if (a[mid].x - y <= r && cc[mid] <= b) ans = mid, l = mid + 1;
        else r = mid - 1;
    }

    res[qid] = b + sum[ans];
    return ;
}

inline void solve () {
    read(n), read(q);
    for (int i = 1; i <= n; i ++) read(a[i].w), a[i].id = i;
    for (int i = 1; i <= n; i ++) read(a[i].x), z[i] = a[i].x;
    sort (z + 1, z + n + 1); sort (a + 1, a + n + 1);

    if (15 <= c && c <= 17) Init();

    for (int i = 1; i <= q; i ++) {
        init();
        int f = 1, tot = n;

        LL b, y, r; read(b), read(y), read(r);
        if (15 <= c && c <= 17) {solveB(b, y, r, i); continue ;}

        LL st = lower_bound(z + 1, z + n + 1, y) - z;
//        cout << st << endl;
        if (z[st] - y > r || st > n) {res[i] = b; continue ;}
        r -= (z[st] - y); y = st;
//        if (st == n) cout << y << endl;
        while (r >= 0 && tot) {
            if (a[y].w <= b) {
                b += a[y].w; tot --;
                ls[ne[y]] = ls[y];
                ne[ls[y]] = ne[y];
            } else {
                if (vis[y]) break;
                vis[y] = 1; f ^= 1;
            }
            LL tmp = y;
//            cout << b << endl;
//            if (st == n) cout << f << endl;
            y = (f ? ne[y] : ls[y]);
//            if () cout << b << endl;
            if (y == -1) break;
            if (abs (a[y].x - a[tmp].x) > r) break;
            r -= abs (a[y].x - a[tmp].x);
        }
        res[i] = b;
    }

    for (int i = 1; i <= q; i ++) printf ("%lld ", res[i]);
    puts(""); return ;
}

int main() {
   freopen ("brave.in", "r", stdin);
   freopen ("brave.out", "w", stdout);

    read(c), read(T);
    while (T --) solve ();
}
/*
15 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/