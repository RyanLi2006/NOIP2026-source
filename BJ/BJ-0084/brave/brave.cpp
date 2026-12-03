#include <cstdio>
#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
#define ll long long
#define int long long
#define pii pair<int, int>

using namespace std;

const int NR = 5e5 + 10;
int a[NR], x[NR];

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    scanf("%lld%lld", &c, &T);
    while(T--) {
        int n, q;
        scanf("%lld%lld", &n, &q);
        for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
        for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
        while(q--) {
            int b, y, r;
            bool cx = 1;
            scanf("%lld%lld%lld", &b, &y, &r);
            int dl = lower_bound(x + 1, x + 1 + n, y) - x - 1;
            int dr = dl + 1;
            if(x[1] > y) {
                dl = 0;
                dr = 1;
            }
            if(y > x[n]) {
                dl = n;
                dr = n + 1;
            }
            int lb = 0;
            while(r > 0) {
                if(lb >= 2) break;
                if(cx) {
                    if(dr > n) break;
                    if(a[dr] <= b) {
                        r -= x[dr] - y;
                        if(r < 0) break;
                        y = x[dr];
                        b += a[dr];
                        dr++;
                        lb = 0;
                    }
                    else {
                        r -= x[dr] - y;
                        if(r < 0) break;
                        cx = 0;
                        y = x[dr];
                        lb++;
                    }
                }
                else {
                    if(dl < 1) break;
                    if(a[dl] <=  b) {
                        r -= y - x[dl];
                        if(r <0) break;
                        y = x[dl];
                        b += a[dl];
                        dl--;
                        lb = 0;
                    }
                    else {
                        r -= y - x[dl];
                        if(r < 0) break;
                        cx = 1;
                        y = x[dl];
                        lb++;
                    }
                }
            }
            printf("%lld ", b);
        }
        puts("");
    }
    return 0;
}
