#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b, ans;
void sol(int x) {
    int xx = 0;
    if(a % x != 0) xx = x - a % x;
    ans = min(ans, (a + xx) * (b + xx) / x);
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%lld%lld", &c, &t);
    while(t--) {
        int x, y;
        scanf("%lld%lld", &x, &y);
        if(x == y) {
            printf("%lld\n", x);
            continue;
        }
        a = max(x, y), b = min(x, y);
        x = a - b;
        ans = a * b / __gcd(a, b);
        for(int i = 1; i * i <= x; i++) if(x % i == 0) {
            sol(i);
            if(i * i != x) sol(x / i);
        }
        printf("%lld\n", ans);
    }
}
/*
g++ chord.cpp -o T1 -std=c++14 -O2 -Wall
-fsanitize=address,leak,undefined
-Wl,--stack=100000000000
*/