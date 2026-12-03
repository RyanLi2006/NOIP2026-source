#include <bits/stdc++.h>
#define LL long long
#define ULL unsigned long long
#define pii pair<int, int>
#define fi first
#define se second
#define mkp make_pair
#define sz(x) (int)x.size()
#define pb push_back
using namespace std;

LL read() {
    LL s = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9') f = (ch == '-' ? -1 : 1), ch = getchar();
    while (ch >= '0' && ch <= '9') s = (s << 1) + (s << 3) + (ch ^ 48), ch = getchar();
    return s * f;
}

template<typename T> void chkmn(T &x, T y) {x = x < y ? x : y;}
template<typename T> void chkmx(T &x, T y) {x = x < y ? y : x;}

const int MAXN = 5e5 + 5;

int n, q, x[MAXN], a[MAXN], o[MAXN];
LL sum[MAXN];

namespace SGT {
    #define ls (p << 1)
    #define rs (p << 1 | 1)
    #define mid ((l + r) >> 1)
    int mx[MAXN << 2];
    void build(int l, int r, int p) {
        if (l == r) return mx[p] = a[l], void();
        build(l, mid, ls), build(mid + 1, r, rs);
        mx[p] = max(mx[ls], mx[rs]);
    }
    int getR(int l, int r, int p, int x, LL v) {
        if (r < x || mx[p] <= v) return n + 1;
        if (l == r) return l;
        int val = getR(l, mid, ls, x, v);
        if (val != n + 1) return val;
        return getR(mid + 1, r, rs, x, v);
    }
    int getL(int l, int r, int p, int x, LL v) {
        if (l > x || mx[p] <= v) return 0;
        if (l == r) return l;
        int val = getL(mid + 1, r, rs, x, v);
        if (val) return val;
        return getL(l, mid, ls, x, v);
    }
}

int le(LL y) {return upper_bound(x + 1, x + n + 1, y) - x - 1;}
int ge(LL y) {return lower_bound(x + 1, x + n + 1, y) - x - 1;}

void work() {
    n = read(), q = read();
    for (int i = 1; i <= n; i++) a[i] = read(), sum[i] = sum[i - 1] + a[i];
    for (int i = 1; i <= n; i++) x[i] = read();
    SGT::build(1, n, 1);
    while (q--) {
        LL b = read(), y = read(), d = read();
        int l = le(y), r = l + 1, o = 0, c = 0;
        while (true) {
            if (!o) {
                if (r > n) break;
                int t = SGT::getR(1, n, 1, r, b);
                if (t > n || x[t] - y > d) chkmn(t, ge(y + d + 1));
                if (t < r) break;
                if (t == r) c++;
                else c = 0;
                b += sum[t - 1] - sum[r - 1], r = t;
                if (r > n || x[r] - y > d) break;
                d -= (x[r] - y), y = x[r];
                if (a[r] > b) o ^= 1;
                else {
                    b += a[r], r++;
                    if (r > n || x[r] - y > d) break;
                    d -= (x[r] - y), y = x[r];
                }
            }
            else {
                if (!l) break;
                int t = SGT::getL(1, n, 1, l, b);
                if (!t || y - x[t] > d) chkmx(t, le(y - d - 1));
                if (t > l) break;
                if (t == l) c++;
                else c = 0;
                b += sum[l] - sum[t], l = t;
                if (!l || y - x[l] > d) break;
                d -= y - x[l], y = x[l];
                if (a[l] > b) o ^= 1;
                else {
                    b += a[l], l--;
                    if (l > n || y - x[l] > d) break;
                    d -= y - x[l], y = x[l];
                }
            }
            if (c >= 2) break;
        }
        printf("%lld ", b);
    }
    putchar('\n');
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    read(); int t = read();
    while (t--) work();
    return 0;
}