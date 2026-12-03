#include <iostream>
#include <algorithm>
using namespace std;
#define re register
typedef long long ll;
const int maxn = 5e5 + 10;
const int inf = 1e9 + 10;
const int B = 19;
int c, t, n, q, L, R, a[maxn], x[maxn], lg[maxn], f[maxn][B];
ll s[maxn];
inline void read(int& x) {x = 0; char ch = getchar(); int f = 1; while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();} while (ch >= '0' && ch <= '9') x = (x << 3) + (x << 1) + (ch & 15), ch = getchar(); x *= f; }
inline void read(ll& x) {x = 0; char ch = getchar(); int f = 1; while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();} while (ch >= '0' && ch <= '9') x = (x << 3) + (x << 1) + (ch & 15), ch = getchar(); x *= f; }
inline void write(ll x) {int t = 0, a[16]{}; for (; x; x /= 10) a[t++] = x % 10; while (t) putchar(a[--t] | 48); putchar(' ');}
int query(int l, int r) {
    int x = lg[r - l + 1];
    return max(f[l][x], f[r - (1 << x) + 1][x]);
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    read(c); read(t);
    while (t--) {
        read(n); read(q); x[0] = -inf; x[n + 1] = inf;
        for (re int i = 1; i <= n; i++) read(a[i]), f[i][0] = a[i], s[i] = s[i - 1] + a[i];
        for (re int i = 1; i <= n; i++) read(x[i]);
        for (re int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
        for (re int j = 1; j < B; j++)
            for (re int i = 1; i <= n - (1 << j) + 1; i++)
                f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
        while (q--) {
            int y; ll b, cur; read(b); read(y); read(cur);
            if (y > x[n]) {write(b); continue;}
            L = lower_bound(x + 1, x + n + 1, y) - x - 1, R = L + 1; cur += y - x[L]; int pre = L;
            while (1) {
                bool F = false;
                while (1) {
                    int l = R, r = n, p = n + 1;
                    while (l <= r) {
                        int mid = (l + r) >> 1;
                        if (query(R, mid) > b) r = mid - 1, p = mid;
                        else l = mid + 1;
                    }
                    if (x[p] - x[pre] > cur) {
                        if (x[R] - x[pre] <= cur) b += s[upper_bound(x + R, x + p + 1, x[pre] + cur) - x - 1] - s[R - 1]; 
                        cur = 0; break;
                    } cur -= x[p] - x[pre];
                    if (p == R) {pre = p; break;}
                    F = true; b += s[p - 1] - s[R - 1];
                    if (p == n + 1) {cur = 0; break;} R = pre = p;
                } if (!cur) break;
                while (1) {
                    int l = 1, r = L, p = 0;
                    while (l <= r) {
                        int mid = (l + r) >> 1;
                        if (query(mid, L) > b) l = mid + 1, p = mid;
                        else r = mid - 1;
                    }
                    if (x[pre] - x[p] > cur) {
                        if (x[pre] - x[L] <= cur) b += s[L] - s[lower_bound(x + 1, x + L + 1, x[pre] - cur) - x - 1];
                        cur = 0; break;
                    } cur -= x[pre] - x[p];
                    if (p == L) {pre = p; break;}
                    F = true; b += s[L] - s[p];
                    if (!p) {cur = 0; break;} L = pre = p;
                } if (!cur || !F) break;
            }
            write(b);
        } putchar('\n');
    } return 0;
}