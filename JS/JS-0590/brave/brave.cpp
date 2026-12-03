#include <bits/stdc++.h>
using namespace std;

using ll = long long;

namespace IO { char ch; int f;
    #define gc getchar()
    #define is isdigit
    void rd(int &x) { for (x = 0, ch = gc, f = 1; !is(ch); ch = gc) ch == '-' ? (f = -1) : 0;
        for (; is(ch); ch = gc) x = (x << 1) + (x << 3) + (ch ^ 48); x *= f; }
    void rd(ll &x) { for (x = 0, ch = gc, f = 1; !is(ch); ch = gc) ch == '-' ? (f = -1) : 0;
        for (; is(ch); ch = gc) x = (x << 1) + (x << 3) + (ch ^ 48); x *= f; }
} using IO::rd;

const int N = 5e5 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f;

int n, q, a[N], st[N][19];
ll s[N], p[N];

void init() {
    int s = __lg(n);
    for (int i = 1; i <= n; i++) st[i][0] = a[i];
    for (int j = 1; j <= s; j++)
        for (int i = 1; i + (1 << j) - 1 <= n; i++)
            st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
}
int qmax(int l, int r) {
    int s = __lg(r - l + 1);
    return max(st[l][s], st[r - (1 << s) + 1][s]);
}

int findr(int i, ll x, int pos, ll t) {
    int l = i, r = n, ans = n + 1;
    while (l <= r) {
        int mid = l + r >> 1;
        if (qmax(i, mid) > x || p[mid] > pos + t) ans = mid, r = mid - 1;
        else l = mid + 1;       
    } return ans;
}
int findl(int i, ll x, int pos, ll t) {
    int l = 1, r = i, ans = 0;
    while (l <= r) {
        int mid = l + r >> 1;
        if (qmax(mid, i) > x || p[mid] < pos - t) ans = mid, l = mid + 1;
        else r = mid - 1;       
    } return ans;
}

ll ask(int pos, ll x, ll t) {
    int l = lower_bound(p + 1, p + n + 1, pos) - p - 1;
    int r = l + 1, f = 1;
    for (; ; ) {
        if (f) {
            while (1) {
                if (p[r] - pos > t) return x;
                int i = findr(r, x, pos, t);
                x += s[i - 1] - s[r - 1];
                if (i == n + 1) return x;
                t -= p[i] - pos, pos = p[i];
                r = i;
                if (x < a[r]) break;
            }
        } else {
            while (1) {
                if (pos - p[l] > t) return x;
                int i = findl(l, x, pos, t);
                x += s[l] - s[i];
                if (!i) return x;
                t -= pos - p[i], pos = p[i];
                l = i;
                if (x < a[l]) break;
            }
        }
        f ^= 1;
        if (a[r] > x && a[l] > x) return x;
    }
    return x;
}

void solve(int T) {
    rd(n), rd(q);
    for (int i = 1; i <= n; i++) rd(a[i]), s[i] = s[i - 1] + a[i]; a[0] = a[n + 1] = 0;
    for (int i = 1; i <= n; i++) rd(p[i]);
    p[0] = -inf, p[n + 1] = inf;

    init();

    for (int i = 1; i <= q; i++) {
        int pos; ll x, r;
        rd(x), rd(pos), rd(r);
        printf("%lld%c", ask(pos, x, r), " \n"[i == q]);
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T; scanf("%d%d", &c, &T);
    for (int i = 1; i <= T; i++) solve(i);
    return 0;
}