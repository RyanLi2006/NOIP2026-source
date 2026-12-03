#include <bits/stdc++.h>
typedef long long ll;

ll a, b, ans = 1e18;

void calc(ll tmp) {
    ll x = b + (tmp - b % tmp) % tmp;
    ll y = a + (tmp - a % tmp) % tmp;
    // printf("#%lld %lld\n", x, y);
    ans = std::min(ans, x * y / std::__gcd(x, y));
}

void run()
{
    scanf("%lld%lld", &a, &b);
    if (a > b) std::swap(a, b);
    if (a == b) { printf("%lld\n", a); return; }
    ans = 1e18;
    ll tmp = b - a;
    for (ll i = 1; i * i <= tmp; ++i) {
        if (tmp % i == 0) {
            calc(i);
            calc(tmp / i);
        }
    }
    // printf(">%lld %lld\n", b, b - b % tmp);
    
    // printf(">%lld %lld\n", a, b);
    printf("%lld\n", ans);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T; scanf("%d%d", &c, &T);
    while (T--) run();
    return 0;
}
/*
g++ chord.cpp -o chord -std=c++14 -fsanitize=address,leak,undefined -Wall -O2 && ./chord
*/