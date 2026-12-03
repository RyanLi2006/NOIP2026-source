#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e5 + 10;

inline ll read() {
    ll x = 0, f = 1; char ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
void print(ll x) {
    if (x >= 10) print(x / 10);
    putchar(x % 10 + '0');
}

int n, q;
ll a[N], x[N], sum[N];
int l[N][55], r[N][55];

ll ans;
int L, R, st[N * 50], top;
ll vis[N];

inline ll getb(ll x) {return __lg(x);}
inline ll getsum(int l, int r) {return sum[r] - sum[l - 1];}

inline void Upd(int l, int r) {
    // cout << l << " " << r << '\n';
    if (!L && !R) L = l, R = r, ans += getsum(l, r);
    if (l < L) ans += getsum(l, L - 1), L = l;
    if (r > R) ans += getsum(R + 1, r), R = r;
}

void calc(int pos, int k, ll t, int typ) {
    // cout << pos << " " << k << " " << t << " " << typ << " " << ans << '\n';
    if (t < 0) return;
    if (pos == 0 || pos == n + 1) return;
    if (a[pos] >= (1ll << k)) {
        if (ans >= a[pos]) {
            Upd(pos, pos);
            calc(pos, getb(ans), t, typ);
        } else {
            if (!vis[pos]) st[++ top] = pos;
            if (vis[pos] == ans) return;
            vis[pos] = ans;
            if (typ == 1) {
                if (x[pos] - x[pos - 1] > t) return;
                calc(pos - 1, k, t - (x[pos] - x[pos - 1]), -typ);
            } else {
                if (x[pos + 1] - x[pos] > t) return;
                calc(pos + 1, k, t - (x[pos + 1] - x[pos]), -typ);
            }
        }
        return;
    }
    if (typ == 1) {
        ll p = r[pos][getb(ans)];
        if (t >= x[p] - x[pos]) {
            t -= x[p] - x[pos];
            Upd(pos, p - 1), calc(p, k, t, typ);
        } else {
            if (pos == n) return;
            p = upper_bound(x + 1, x + n + 1, x[pos] + t) - x - 1, Upd(pos, p);
        }
    } else {
        ll p = l[pos][getb(ans)];
        if (t >= x[pos] - x[p]) {
            t -= x[pos] - x[p];
            Upd(p + 1, pos), calc(p, k, t, typ);
        } else {
            if (pos == 1) return;
            p = lower_bound(x + 1, x + n + 1, x[pos] - t) - x, Upd(p, pos);
        }
    }
}

inline void solve() {
    n = read(), q = read();
    for (int i = 1; i <= n; i ++ ) a[i] = read();
    for (int i = 1; i <= n; i ++ ) x[i] = read();
    x[n + 1] = x[n], x[0] = x[1];

    // if (flag == 1) {
    //     cerr << n << " " << q << '\n';
    //     for (int i = 1; i <= n; i ++ ) cerr << a[i] << " ";
    //     for (int i = 1; i <= n; i ++ ) cerr << x[i] << " ";
    //     cerr << '\n';
    // }

    for (int i = 1; i <= n; i ++ ) sum[i] = sum[i - 1] + a[i];

    for (int j = 0; j <= 50; j ++ ) {
        for (int i = n; i >= 1; i -- ) {
            if (a[i] >= (1ll << j)) r[i][j] = i;
            else r[i][j] = (i == n ? n + 1 : r[i + 1][j]);
        }
        for (int i = 1; i <= n; i ++ ) {
            if (a[i] >= (1ll << j)) l[i][j] = i;
            else l[i][j] = (i == 1 ? 0 : l[i - 1][j]);
        }
    }

    while (q -- ) {
        ll c, pos, t;
        c = read(), pos = read(), t = read();

        // if (flag) {cerr << c << " " << pos << " " << t << '\n';}

        if (pos > x[n]) {
            print(c), putchar(' ');
            continue;
        }

        ll p = lower_bound(x + 1, x + n + 1, pos) - x;
        L = R = 0; ans = c;
        calc(p, getb(c), t - (x[p] - pos), 1);
        print(ans), putchar(' ');

        for (int i = 1; i <= top; i ++ ) vis[st[i]] = 0;
        top = 0;
    }
    putchar('\n');
}

int main() {

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, T; c = read(), T = read();
    while (T -- ) solve();

    return 0;
}

/*
0 1
6 1
50739562 635058511 422553728 936390049 391822119 169534750
303031005 303031023 303031038 303031049 303031054 303031057 
779188454 303030993 26

< 440110114 1767746210 717251647 3364403185 829928016 396257571
---
> 440110114 1767746210 717251647 3364403185 779188454 396257571
*/


/*
0 1
6 1
362923622 753244496 170020887 257375725 978856287 192068333
-622210924 -622210918 -622210916 -622210914 -622210913 -622210910
907677565 -622210936 22

< 568585667 2221091817 3568684763 687376370 863780141 2451242295
---
> 568585667 2221091817 3568684763 687376370 863780141 1270601187 
*/