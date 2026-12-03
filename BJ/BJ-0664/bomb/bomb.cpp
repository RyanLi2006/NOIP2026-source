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

const ll INF = 1e18;

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, T;
    read(c); read(T);
    while (T --) {
        int n, q;
        read(n); read(q);
        vector<ll> a(n + 1), b(n + 1), w(q + 1), r(q + 1);
        vector<vector<int>> G(n + 1);
        for (int i = 1; i <= n; i ++) { read(a[i]); read(b[i]); }
        for (int i = 1; i <  n; i ++) {
            int u, v;
            read(u); read(v);
            G[u].push_back(v);
        }
        for (int i = 1; i <= q; i ++) { read(w[i]); read(r[i]); }
            vector<ll> pleft(n + 2), pright(n + 2), nop(n + 2), lmax(n + 2), rmax(n + 2);
            pleft[n] = a[n];
            for (int i = 2; i < n; i ++) pleft[i] = min(a[i] + a[i + 1], b[i]);
            pright[1] = a[1];
            for (int i = 2; i < n; i ++) pright[i] = min(a[i] + a[i - 1], b[i]);
            nop[1] = min(a[1] + a[2], b[1]);
            nop[n] = min(a[n] + a[n - 1], b[n]);
            for (int i = 2; i < n; i ++) nop[i] = min(a[i] + a[i - 1] + a[i + 1], b[i]);
            lmax[1] = nop[1]; rmax[n] = nop[n];
            for (int i = 2; i <= n; i ++) lmax[i] = max(lmax[i - 1], nop[i]);
            for (int i = n - 1; i ; i --) rmax[i] = max(rmax[i + 1], nop[i]);
            int mxid = int(max_element(nop.begin(), nop.end()) - nop.begin());
            for (int i = 1; i <= q; i ++) {
                if (w[i] >= n) {printf("0 "); continue;}
                ll ans = INF;
                int le = mxid, ri = mxid + w[i], x = n - ri;
                if (x < 0) {ri -= x, le -=x;}
                ll tmp = 0;
                ch(max, tmp,
                   le > 1 ? pright[le - 1] : 0,
                   le > 2 ? lmax[le - 2] : 0,
                   ri < n ? pleft[ri + 1] : 0,
                   ri < n - 1 ? rmax[ri + 2] : 0);
                ch(min, ans, tmp);
                le = mxid - w[i], ri = mxid;
                if (le <= 0) {ri += le + 1, le = 1;}
                tmp = 0;
                ch(max, tmp,
                   le > 1 ? pright[le - 1] : 0,
                   le > 2 ? lmax[le - 2] : 0,
                   ri < n ? pleft[ri + 1] : 0,
                   ri < n - 1 ? rmax[ri + 2] : 0);
                ch(min, ans, tmp);
                printf("%lld ", ans);
            }
        printf("\n");
    }
    return 0;
}

// prevent wsr from hjj!
