#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
LL gcd(LL a, LL b) {
    if(a < b) swap(a, b);
    if(b == 0) return a;
    return gcd(b, a % b);
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while(T--) {
        LL a, b;
        scanf("%lld%lld", &a, &b);
        if(a < b) swap(a, b);
        if(a % b == 0) {
            printf("%lld\n", a);
            continue;
        }
        LL c1 = a - b, x = 1e9 + 7;
        if(c1 >= b) {
            for(int i = 2; i * i <= c1; i++)
                if(c1 % i == 0) {
                    if(b <= i) x = min(x, i - b);
                    if(b <= c1 / i) x = min(x, c1 / i - b);
                }
            x = min(x, c1 - b);
        } else {
            LL k = b / c1, f = b % c1;
            x = (k + (f != 0)) * c1 - b;
        }
        LL ans = (a + x) * (b + x) / gcd(a + x, b + x);
        printf("%lld\n", ans);
    }
    return 0;
}
