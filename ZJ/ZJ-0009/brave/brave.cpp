#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pr pair<int, int>
#define pb push_back
#define mid (l + r) / 2
#define ls num << 1
#define rs num << 1 | 1

inline int read() {
    int x = 0, m = 1;
    char ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') m = -1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        x = x * 10 + ch - 48;
        ch = getchar();
    }
    return x * m;
}

inline void write(int x) {
    if (x < 0) {
        putchar('-');
        write(-x);
        return;
    }
    if (x >= 10) write(x / 10);
    putchar(x % 10 + '0');
}

const int N = 5e5 + 5;

int a[N], x[N], L[N], R[N], h[N], s[N];

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int synAKIOI = read(), t = read();
    while (t--) {
        int n = read(), q = read();
        s[0] = 0;
        for (int i = 1; i <= n; i++) s[i] = s[i - 1] + (a[i] = read());
        a[0] = a[n + 1] = 2e9 + 1;
        for (int i = 1; i <= n; i++) x[i] = read();
        x[0] = -1e17;
        x[n + 1] = 1e17;
        int p = 0;
        h[0] = 0;
        for (int i = 1; i <= n; i++) {
            int l = 0, r = p, res = 0;
            while (l <= r) {
                if (a[h[mid]] > a[i] * 2) {
                    res = mid;
                    l = mid + 1;
                }
                else r = mid - 1;
            }
            L[i] = h[res];
            while (p && a[i] >= a[h[p]]) p--;
            h[++p] = i;
        }
        p = 0;
        h[0] = n + 1;
        for (int i = n; i > 0; i--) {
            int l = 0, r = p, res = 0;
            while (l <= r) {
                if (a[h[mid]] > a[i] * 2) {
                    res = mid;
                    l = mid + 1;
                }
                else r = mid - 1;
            }
            R[i] = h[res];
            while (p && a[i] >= a[h[p]]) p--;
            h[++p] = i;
        }
        while (q--) {
            int b = read(), y = read(), r = read();
            int pos = lower_bound(x + 1, x + n + 1, y) - x;
            int ll = pos - 1, rr = pos, type = 1;
            while (1) {
                int B = b + s[rr - 1] - s[ll];
                if ((!ll || a[ll] > B) && (rr > n || a[rr] > B)) break;
                if (type) {
                    if (rr > n) break;
                    int z = x[rr] - y;
                    if (z > r) break;
                    r -= z;
                    y += z;
                    if (a[rr] > B) {
                        type ^= 1;
                        continue;
                    }
                    else {
                        int p = R[rr], res = y + r;
                        if (res < x[p]) {
                            rr = upper_bound(x + 1, x + n + 1, res) - x;
                            break;
                        }
                        else {
                            rr = p;
                            r -= x[p] - y;
                            y = x[p];
                        }
                    }
                }
                else {
                    if (!ll) break;
                    int z = y - x[ll];
                    if (z > r) break;
                    r -= z;
                    y -= z;
                    if (a[ll] > B) {
                        type ^= 1;
                        continue;
                    }
                    else {
                        int p = L[ll], res = y - r;
                        if (res > x[p]) {
                            ll = lower_bound(x + 1, x + n + 1, res) - x - 1;
                            break;
                        }
                        else {
                            ll = p;
                            r -= y - x[p];
                            y = x[p];
                        }
                    }
                }
            }
            write(s[rr - 1] - s[ll] + b);
            putchar(' ');
        }
        putchar('\n');
    }
}