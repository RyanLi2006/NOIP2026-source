#include <bits/stdc++.h>
using namespace std;
int t, a, b;
long long ans;
long long lcm(int x, int y) {return 1ll*x*y / __gcd(x, y);}
long long cal(int l) {
    // t >= b
    // t % l == 0
    // (b+l-1)/l * l
    int x = (b+l-1)/l*l - b;
    // printf("l=%d x=%d\n", l, x);
    return lcm(a+x, b+x);
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%*d%d", &t);
    while (t--) {
        scanf("%d%d", &a, &b);
        if (a < b) swap(a, b);
        ans = lcm(a, b);
        for (int i = 1; i*i <= a-b; ++i)
            if ((a-b) % i == 0) {
                ans = min(ans, cal(i));
                ans = min(ans, cal((a-b) / i));
            }
        printf("%lld\n", ans);
    }
    return 0;
}
/*
lca(a+x, b+x)
lca(a-b, b+x)
*/