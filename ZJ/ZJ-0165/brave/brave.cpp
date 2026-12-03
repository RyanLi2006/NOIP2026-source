#include <bits/stdc++.h>
#define pb push_back
#define fi first
#define se second
#define REP(i,a,b) for(auto i=(a);i<=(b);i++)
#define DEP(i,a,b) for(auto i=(a);i>=(b);i--)
#define MIN(a,b) ((a)=min((a),(b)))
#define MAX(a,b) ((a)=max((a),(b)))
#define ADD(a,b) ((a)=((a)+(b))%mod)
#define MUL(a,b) ((a)=(1ll*(a)*(b))%mod)
#define ALL(a)   (a).begin(),(a).end()
#define SZ(a)    ((int)(a).size())
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

namespace Yyydrasil {

    const ll inf = 0x3f3f3f3f3f3f3f3f;;
    const int mxN = 5e5 + 5;
    int c, n, q;
    ll a[mxN], x[mxN], suma[mxN], d, p, t;
    int pre[mxN][32], lpre[mxN], suf[mxN][32], lsuf[mxN];
    int que[32], top;

    int findlx(ll p) { return lower_bound(x + 1, x + 1 + n, p) - x - 1; }
    int findrx(ll p) { return upper_bound(x + 1, x + 1 + n, p) - x; }

    void main() {
        cin >> n >> q;
        REP(i, 1, n) cin >> a[i];
        REP(i, 1, n) suma[i] = suma[i - 1] + a[i];
        REP(i, 1, n) cin >> x[i];
        x[0] = -inf, a[0] = inf, que[top = 1] = 0;
        REP(i, 1, n) {
            while (top && a[que[top]] < a[i] * 2) top--;
            que[++top] = i;
            DEP(j, top, 1) pre[i][++lpre[i]] = que[j];
        }
        x[n + 1] = inf, a[n + 1] = inf, que[top = 1] = n + 1;
        DEP(i, n, 1) {
            while (top && a[que[top]] < a[i] * 2) top--;
            que[++top] = i;
            DEP(j, top, 1) suf[i][++lsuf[i]] = que[j];
        }
        while (q--) {
            cin >> d >> p >> t;
            ll l = p, r = p;
            int face = 1, first = 1;
            while (t > 0) {
                if (face == 1) {
                    ll p = findrx(r - 1), rp = -1;
                    if (p > n) goto output;
                    if (l + t < x[p]) goto output;
                    REP(j, 1, lsuf[p]) {
                        if (d + suma[suf[p][j] - 1] - suma[p - 1] < a[suf[p][j]]) {
                            rp = suf[p][j];
                            break;
                        }
                    }
                    if (rp == p && (!first)) {
                        goto output;
                    } else {
                        ll np = findlx(min(1ll * x[rp], l + t + 1));
                        d += suma[np] - suma[p - 1];
                        t -= x[np + 1] - l, r = x[np + 1];
                        if (rp == n + 1) goto output;
                    }
                } else {
                    ll p = findlx(l + 1), lp = -1;
                    if (p < 1) goto output;
                    if (r - t > x[p]) goto output;
                    REP(j, 1, lpre[p]) {
                        if (d + suma[p] - suma[pre[p][j]] < a[pre[p][j]]) {
                            lp = pre[p][j];
                            break;
                        }
                    }
                    if (lp == p && (!first)) {
                        goto output;
                    } else {
                        ll np = findrx(max(1ll * x[lp], r - t - 1));
                        d += suma[p] - suma[np - 1];
                        t -= r - x[np - 1], l = x[np - 1];
                        if (lp == 0) goto output;
                    }
                }
                face ^= 1, first = 0;
            }
            output:;
            cout << d << ' ';
        }
        cout << '\n';
        REP(i, 1, n) a[i] = suma[i] = x[i] = 0;
        REP(i, 1, n) { REP(j, 1, lpre[i]) pre[i][j] = 0; lpre[i] = 0; }
        REP(i, 1, n) { REP(j, 1, lsuf[i]) suf[i][j] = 0; lsuf[i] = 0; }
        REP(i, 1, top) que[i] = 0;
        top = 0;
    }
}

signed main() {
    freopen("brave.in", "r", stdin) ? void() : void();
    freopen("brave.out", "w", stdout) ? void() : void();
    cin.tie(0)->sync_with_stdio(false);
    int _T = 1;
    cin >> Yyydrasil::c >> _T;
    while (_T--) Yyydrasil::main();
    return 0;
}

/*
鹿乃是对的。
Luogu: 641953
*/
