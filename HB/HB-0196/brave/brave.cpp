#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define inf 0x3f3f3f3f

inline ll read()
{
    ll x = 0, f = 1;
    char c = getchar();
    while (c < '0' || c > '9') {
        if (c == '-') f = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9') {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}

const int MAXN = 5e5 + 5;
int a[MAXN], x[MAXN];

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c = read(), T = read();
    
    while (T--) {
        int n = read(), q = read();
        for (int i=1;i<=n;i++) {
            a[i] = read();
        }
        for (int i=1;i<=n;i++) {
            x[i] = read();
        }

        while (q--) {
            ll b = read(), y = read(), t = read();
            bool dir = 1;
            ll l = y, r = y;
            int* d = upper_bound(x + 1, x + n + 1, y);

            while (t - max(*d - y, y - *d) >= 0) {
                t -= max(*d - y, y - *d);
                y = *d;

                int idx = d - x;
                if (b >= a[idx]) {
                    b += a[idx];
                    l = min(y, l);
                    r = max(y, r);
                } else dir = !dir;

                if (dir) {
                    d = upper_bound(x + 1, x + n + 1, max(y, r));
                    if (d == x + n + 1) break;
                } else {
                    d = lower_bound(x + 1, x + n + 1, min(r, l));
                    if (d == x + 1) break;
                    else d--;
                }
            }

            printf("%lld ", b);
        }
        printf("\n");
    }
    return 0;
}