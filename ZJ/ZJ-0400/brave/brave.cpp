#include <iostream>
#include <algorithm>
using namespace std;
const int maxn = 5e5 + 10;
inline int read() {
    int x = 0, f = 1; char c = getchar();
    while (!isdigit(c) && c != '-') c = getchar();
    if (c == '-') f = -1, c = getchar();
    while (isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
    return f * x;
}
inline long long readlong() {
    long long x = 0, f = 1; char c = getchar();
    while (!isdigit(c) && c != '-') c = getchar();
    if (c == '-') f = -1, c = getchar();
    while (isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
    return f * x;
}
inline long long _max(long long &x, long long &y) {
    return x > y ? x : y;
}
void print(long long x) {
    if (x > 9) print(x / 10);
    putchar('0' + x % 10);
}
int c, T;
int n, q, lg2[maxn];
int a[maxn], x[maxn];
long long s[maxn];
long long st[maxn][21], st2[maxn][21];
long long solve(int le, int ri, long long b, long long r, int pl) {
    long long lstb = b, lstpl = pl, lsttime = 0, lstri = ri, lstle = le, time = 0;
    while (1) {
        int ok = 0;
        // go right
        if (ri == n + 1) return b;
        for (int i = lg2[n - ri + 1]; i >= 0; i--) {
            if (ri + (1 << i) - 1 <= n && st[ri][i] <= b - s[ri - 1]) {
                time += x[ri + (1 << i) - 1] - pl;
                pl = x[ri + (1 << i) - 1];
                b += s[ri + (1 << i) - 1] - s[ri - 1];
                ri = ri + (1 << i); ok = 1;
            }
        }
        if (time > r) {
            // over time
            long long mxpl = lstpl + (r - lsttime);
            int p = upper_bound(x + 1, x + n + 1, mxpl) - x - 1;
            lstb += max(0ll, s[p] - s[lstri - 1]);
            return lstb;
        }
        if (ri == n + 1) return b;
        time += x[ri] - pl; pl = x[ri];
        if (time > r) {
            // over time
            long long mxpl = lstpl + (r - lsttime);
            int p = upper_bound(x + 1, x + n + 1, mxpl) - x - 1;
            lstb += max(0ll, s[p] - s[lstri - 1]);
            return lstb;
        }
        lstb = b; lstpl = pl; lsttime = time; lstri = ri;
        if (le == 0) return b;

        for (int i = lg2[le]; i >= 0; i--) {
            if (le >= (1 << i) && st2[le - (1 << i) + 1][i] <= b + s[le]) {
                time += pl - x[le - (1 << i) + 1];
                pl = x[le - (1 << i) + 1];
                b += s[le] - s[le - (1 << i)];
                le = le - (1 << i); ok = 1;
            }
        }
        if (time > r) {
            // over time
            long long mnpl = lstpl - (r - lsttime);
            int p = lower_bound(x + 1, x + n + 1, mnpl) - x;
            lstb += max(0ll, s[lstle] - s[p - 1]);
            return lstb;
        }
        if (le == 0) return b;
        time += pl - x[le]; pl = x[le];
        if (time > r) {
            // over time
            long long mnpl = lstpl - (r - lsttime);
            int p = lower_bound(x + 1, x + n + 1, mnpl) - x;
            lstb += max(0ll, s[lstle] - s[p - 1]);
            return lstb;
        }
        lstb = b; lstpl = pl; lsttime = time; lstle = le;
        if (!ok) return b;
    }
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w",stdout);
    c = read(), T = read();
    for (int i = 2; i < maxn; i++) lg2[i] = lg2[i >> 1] + 1;
    for (int t = 1; t <= T; t++) {
        n = read(), q = read();
        for (int i = 1; i <= n; i++) {
            scanf("%d", &a[i]);
            s[i] = s[i - 1] + a[i];
            st[i][0] = a[i] - s[i - 1];
            st2[i][0] = a[i] + s[i];
        }
        for (int i = 1; i <= 20; i++) {
            for (int j = 1; j + (1 << i) - 1 <= n; j++) {
                st[j][i] = _max(st[j][i - 1], st[j + (1 << i - 1)][i - 1]);
                st2[j][i] = _max(st2[j][i - 1], st2[j + (1 << i - 1)][i - 1]);
            }
        }
        for (int i = 1; i <= n; i++) {
            x[i] = read();
        }
        while (q--) {
            int b, y; long long r;
            b = read(), y = read(), r = readlong();
            int ri = lower_bound(x + 1, x + n + 1, y) - x;
            int le = ri - 1;
            print(solve(le, ri, b, r, y)); putchar(' ');
        }
        puts("");
    }
    return 0;
}
