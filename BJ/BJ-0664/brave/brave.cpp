#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
#define inlfc __attribute__((always_inline)) inline
#define ch(opt, tar, ...) (tar) = opt({tar, __VA_ARGS__})
typedef long long ll;

template<typename T>
inlfc void read(T &x) {
    x = 0;
    T sign = 1;
    char ch;
    while ((ch = getchar_unlocked()) && (ch < '0' || '9' < ch) && ch != '-');
    if (ch == '-') { sign = -1; ch = getchar_unlocked(); }
    do (x *= 10) += ch - '0';
    while ((ch = getchar_unlocked()) && '0' <= ch && ch <= '9');
    x *= sign;
}

struct Query { ll b, y, r; };

inlfc void solve_c(int n, int q, vector<ll> &a, vector<ll> &x, vector<Query> qry) {
    vector<ll> l = a, pre = a;
    for (int i = 1; i <= n; i ++) pre[i] += pre[i - 1];
    for (int i = 1; i <= n; i ++) l[i] -= pre[i - 1];
    for (int i = 1; i <= n; i ++) ch(max, l[i], l[i - 1]);
    for (int i = 1; i <= q; i ++) {
        auto &[b, y, r] = qry[i];
        int bat = int(upper_bound(l.begin() + 1, l.end(), b) - l.begin() - 1),
            pos = int(upper_bound(x.begin() + 1, x.end(), y + r) - x.begin() - 1);
        printf("%lld ", pre[min(bat, pos)] + b);
    }
}

inlfc void solve_nq(int n, int q, vector<ll> &a, vector<ll> &x, vector<Query> qry) {
    for (int i = 1; i <= q; i ++) {
        auto &[b, y, r] = qry[i];
        ll pos = y, trem = r, stren = b;
        int lbeat = int(upper_bound(x.begin() + 1, x.end(), y) - x.begin()),
            rbeat = lbeat - 1,
            contlose = 0;
        bool head = 1;
        while (1) {
            if (head) {
                if (rbeat == n || trem < x[rbeat + 1] - pos) break;
                trem -= x[rbeat + 1] - pos;
                pos = x[rbeat + 1];
                if (stren >= a[rbeat + 1]) {
                    rbeat ++;
                    stren += a[rbeat];
                    contlose = 0;
                } else {
                    head = 0;
                    contlose ++;
                }
            } else {
                if (lbeat == 1 || trem < pos - x[lbeat - 1]) break;
                trem -= pos - x[lbeat - 1];
                pos = x[lbeat - 1];
                if (stren >= a[lbeat - 1]) {
                    lbeat --;
                    stren += a[lbeat];
                    contlose = 0;
                } else {
                    head = 1;
                    contlose ++;
                }
            }
            if (contlose >= 2) break;
        }
        printf("%lld ", stren);
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    read(c), read(T);
    while (T --) {
        int n, q;
        read(n); read(q);
        vector<ll> a(n + 1), x(n + 1);
        vector<Query> qry(q + 1);
        for (int i = 1; i <= n; i ++) read(a[i]);
        for (int i = 1; i <= n; i ++) read(x[i]);
        for (int i = 1; i <= q; i ++) {
            auto &[b, y, r] = qry[i];
            read(b); read(y); read(r);
        }
        if (15 <= c && c <= 17) {
            solve_c(n, q, a, x, qry);
        } else {
            solve_nq(n, q, a, x, qry);
        }
        printf("\n");
    }
    return 0;
}
