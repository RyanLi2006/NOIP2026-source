#include <iostream>
#include <cmath>
using namespace std;
int c, T;
long long ans, a, b;
void solve(int g) {
    long long x = (g - a % g) % g;
    ans = min(ans, (a + x) * (b + x) / g);
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while (T--) {
        scanf("%lld%lld", &a, &b);
        if (a == b) {
            printf("%lld\n", a);
            continue;
        }
        if (a > b) swap(a, b);
        ans = 1e18;
        for (int i = 1; i * i <= b - a; i++) {
            if ((b - a) % i == 0) {
                solve(i);
                solve((b - a) / i);
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}
