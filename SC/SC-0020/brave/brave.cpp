#include <bits/stdc++.h>
using namespace std;
#define int ll
#define ll long long
#define el putchar('\n')
#define usd unsigned
#define AC return
#define AK return 0
#define Mod(x) (((x) % mod + mod) % mod)
#define il inline
#define void inline void
#define YS cout << "YES"
#define NO cout << "NO"
#define Ys cout << "Yes"
#define No cout << "No"
#define ys cout << "yes"
#define no cout << "no"
#define debug(x) cerr << #x << ' ' << x << '\n'
il char gc() { char c; while((c = getchar()) <= ' ') ; return c; }
il int rd() {
    int x, f = 1; char c;
    while(!isdigit(c = getchar())) if(c == '-') f = -f;
    x = c ^ 48;
    while(isdigit(c = getchar())) x = (x << 3) + (x << 1) + (c ^ 48);
    return x * f;
}
void ACehomoxue();
signed main() {
    srand(time(0));
     freopen("brave.in", "r", stdin);
     freopen("brave.out", "w", stdout);
    int t = 1;
    rd(), t = rd();
    while(t--) ACehomoxue();
    AK;
}
const int mod = 998244353, maxn = 5 * 1e5 + 18, maxk = 20;

int n, q, a[maxn], x[maxn], lf[maxn][maxk], rh[maxn][maxk], s[maxn];
il int getl(int p, int v) {
    for(int i = maxk - 1; i + 1; i--) {
        if(p + (1 << i) > n) continue;
        if(p == n) return n;
        if(v >= lf[p + 1][i]) v += s[p + (1 << i)] - s[p], p += (1 << i);
    }
    return p;
}
il int getr(int p, int v) {
    for(int i = maxk - 1; i + 1; i--) {
        if(p - (1 << i) < 1) continue;
        if(p == 1) return 1;
        if(v >= rh[p - 1][i]) v += s[p - 1] - s[p - (1 << i) - 1], p -= (1 << i);
    }
    return p;
}

void ACehomoxue() {
    n = rd(), q = rd(), x[0] = -1e18, x[n + 1] = 1e18;
    for(int i = 1; i <= n; i++) a[i] = rd(), s[i] = s[i - 1] + a[i];
    for(int i = 1; i <= n; i++) x[i] = rd();
    for(int i = 1; i <= n; i++) {
        lf[i][0] = rh[i][0] = a[i];
    }
    s[n + 1] = s[n];
    for(int k = 1; k < maxk; k++) {
        for(int i = 1; i + (1 << k) <= n + 1; i++) {
            int p1 = i, p2 = i + (1 << k - 1);
            lf[i][k] = max(lf[p1][k - 1], lf[p2][k - 1] - (s[p2 - 1] - s[p1 - 1]));
        }
        for(int i = n; (1 << k) <= i; i--) {
            int p1 = i, p2 = i - (1 << k - 1);
            rh[i][k] = max(rh[p1][k - 1], rh[p2][k - 1] - (s[p1] - s[p2]));
        }
    }
    for(int p, v, t, l, r, i, pos, id = 1; id <= q; id++) {
        v = rd(), p = rd(), t = rd();
        if(p > x[n]) { cout << v; if(id < q) putchar(' '); continue; }
        i = lower_bound(x + 1, x + n + 1, p) - x;
        if(x[i] - p > t) { cout << v; if(id < q) putchar(' '); continue; }
        t -= x[i] - p;
        bool tag = false, fst = true;
        if(a[i] <= v) v += a[i], l = i, r = i, p = i;
        else {
            if(x[i] - x[i - 1] > t || a[i - 1] > v) { cout << v; if(id < q) putchar(' '); continue; }
            t -= x[i] - x[i - 1];
            v += a[i - 1];
            l = i - 1, r = i - 1, p = i - 1;
            tag = true;
        }
        while(true) {
            if(p <= l && !tag)  {
                if(t < x[r + 1] - x[p] || a[r + 1] > v) {
                    if(t < x[r + 1] - x[p]) break;
                    if(fst) {
                        t -= x[r + 1] - x[p];
                        p = r + 1;
                        fst = false;
                        continue;
                    }
                    break;
                }
                t -= x[r] - x[p];
                p = r, r = getl(p, v);
                if(x[r + 1] - x[p] > t) {
                    i = upper_bound(x + 1, x + n + 1, x[p] + t) - x - 1;
                    if(s[i] - s[p] > 0) v += s[i] - s[p];
                    break;
                } 
                t -= x[r + 1] - x[p];
                v += s[r] - s[p];
                p = r + 1;
                if(p > n) break;
            } else {
                if(t < x[p] - x[l - 1] || a[l - 1] > v) {
                    if(t < x[p] - x[l - 1]) break;
                    if(tag) {
                        t -= x[p] - x[l - 1];
                        p = l - 1;
                        tag = false, fst = false;
                        continue;
                    }
                    break;
                }
                t -= x[p] - x[l];
                p = l, l = getr(l, v);
                if(x[p] - x[l - 1] > t) {
                    i = lower_bound(x + 1, x + n + 1, x[p] - t) - x;
                    if(s[p - 1] > s[i - 1]) v += s[p - 1] - s[i - 1];
                    break;
                }
                t -= x[p] - x[l - 1];
                v += s[p - 1] - s[l - 1];
                p = l - 1;
                if(p < 1) break;
            }
            tag = false, fst = false;
        }
        cout << v;
        if(id < q) putchar(' ');
    }
    el;
}

/*


0 1
6 1
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659


*/