#include<bits/stdc++.h>
using namespace std;
#define int long long
int cal(int a, int b, int g) {
    int val = a % g;
    if(val == 0) return a * b / g;
    val = g - val;
    return (a + val) * (b + val) / g;
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t; scanf("%lld%lld", &c, &t);
    while(t--) {
        int a, b; scanf("%lld%lld", &a, &b);
        int c = abs(b - a);
        int ans = a * b / __gcd(a, b);
        for(int i = 1; i * i <= c; i++) {
            if(c % i == 0) {
                ans = min(ans, cal(a, b, i));
                if(i * i != c) ans = min(ans, cal(a, b, c / i));
            }
        }
        printf("%lld\n", ans);
    }
}