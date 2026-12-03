#include <bits/stdc++.h>
using namespace std;
int c, T, a, b;
int get(int g) { int r = a % g; if(r == 0) return 0; else return g - r; }
int main() {
    freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while(T--) {
        scanf("%d%d", &a, &b); int x = abs(a - b);
        if(x == 0) { printf("%d\n", a); continue; }
        long long ans = LONG_LONG_MAX;
        for(int i = 1; i * 1ll * i <= x; i++) {
            if(x % i != 0) continue ;
            int o1 = get(i); ans = min(ans, (a + o1) * 1ll * (b + o1) / i);
            int o2 = get(x / i); ans = min(ans, (a + o2) * 1ll * (b + o2) / (x / i));
        }
        printf("%lld\n", ans);
    }
    return 0;
}