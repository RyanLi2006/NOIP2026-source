#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int c, T, n, q, a[N], x[N], s[N], sxy[N];
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%lld%lld", &c, &T);
    while(T--) {
        scanf("%lld%lld", &n, &q);
        int maxn = 0;
        for(int i = 1; i <= n; i++) scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i], maxn = max(maxn, a[i]);
        for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
        if(c >= 15 && c <= 17) {
            for(int i = 1; i <= n; i++) sxy[i] = max(sxy[i - 1], a[i] - s[i - 1]);
            while(q--) {
                int b, y, t;
                scanf("%lld%lld%lld", &b, &y, &t);
                int ans = min(upper_bound(x + 1, x + n + 1, y + t) - x - 1, upper_bound(sxy + 1, sxy + n + 1, b) - sxy - 1);
                printf("%lld ", b + s[ans]);
            }
            printf("\n");
            continue;
        }
        while(q--) {
            int b, y, t;
            scanf("%lld%lld%lld", &b, &y, &t);
            int r = lower_bound(x + 1, x + n + 1, y) - x, l = r - 1, o = 1;
            while(1) {
                if(b >= maxn) {
                    if(o == 1) {
                        int id = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
                        b += max(0ll, s[id] - s[r - 1]);
                    }
                    else {
                        int id = lower_bound(x + 1, x + n + 1, y - t) - x;
                        // printf("%lld %lld %lld\n", l, r, id);
                        b += max(0ll, s[l] - s[id - 1]);
                    }
                    break;
                }
                // printf("%lld %lld %lld %lld %lld %lld\n", l, r, o, b, y, t);
                if(b < a[l] && b < a[r]) break;
                if(o) {
                    if(r == n + 1) break;
                    if(t < x[r] - y) break;
                    t -= x[r] - y, y = x[r];
                    if(b < a[r]) o = 0;
                    else b += a[r], r++;
                }
                else {
                    if(l == 0) break;
                    if(t < y - x[l]) break;
                    t -= y - x[l], y = x[l];
                    if(b < a[l]) o = 1;
                    else b += a[l], l--;
                }
                
            }
            printf("%lld ", b);
        }
        printf("\n");
    }
}
/*
g++ brave.cpp -o T2 -std=c++14 -O2 -Wall
-fsanitize=address,leak,undefined
-Wl,--stack=100000000000

0 1
5 6
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
5 999999999 1000000001
5 999999999 1000000002
5 999999999 1500000000
5 999999999 1500000001
5 999999999 1500000002
5 999999999 2000000000

*/