#include <iostream>
#include <stdio.h>
#include <algorithm>
#include <cstring>
#include <cmath>
#define __Debug

using namespace std;
typedef long long ll;

int c, t;

int Gcd(int a, int b) {
    while (b ^= a ^= b ^= a %= b);
    return a;
}
ll Lcm(int a, int b) {
    return (ll)a / Gcd(a, b) * b;
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(nullptr) -> ios::sync_with_stdio(false);
    // cerr << Lcm(900000010, 1000000000) << "\n";
    cin >> c >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        int c = b - a;
        ll ans = Lcm(a, b);
        for (int i = 1; i * i <= c; i++) {
            if (b % i == a % i) {
                int del = i - (a % i);
                ans = min(ans, Lcm(a + del, b + del));
            }
            if (i * i != c) {
                if (b % (c / i) == a % (c / i)) {
                    int del = (c / i) - (a % (c / i));
                    ans = min(ans, Lcm(a + del, b + del));
                }
            }
        }
        for (int i = 1; i * i <= c; i++) {
            if (c % i == 0) {
                if (i - a > 0) ans = min(ans, (ll)i + c);
                if (i * i != c) {
                    if ((c / i) - a > 0) ans = min(ans, (ll)(c / i) + c);
                }
            }
        }
        printf("%lld\n", ans);
    }
    // int a, b;
    // cin >> a >> b;
    // for (ll i = 1; i <= 10999998900; i++) {
    //     if (Lcm(a + i, b + i) == 10999998900) {
    //         printf("%lld\n", i);
    //         return 0;
    //     }
    // }
    // printf("%d\n", Gcd(999999900, 1099999890));
    return 0;
}
/*
j=1,i=2
j = fail[j]

int i = 2, j = 1;
for (; i <= n; i++) {
    while (j && s[i] != s[j + 1]) j = next[j];
    if (s[i] == s[j + 1]) j++;
    next[i] = j;
}

999999900 1099999890
*/