#include <bits/stdc++.h>
#define ll long long
using namespace std;

inline ll readf() {
    ll x = 0, f = 1; char c = getchar_unlocked();
    for(; !isdigit(c); c = getchar_unlocked()) if(c == '-') f = -1;
    for(; isdigit(c); c = getchar_unlocked()) x = (x * 10) + (c ^ 48);
    return x * f;
}

int tcase, t; ll a, b, c, ans;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    tcase = readf(), t = readf(); for(int cs = 1; cs <= t; cs++) {
        a = readf(), b = readf(); if(a > b) swap(a, b);
        if(b % a == 0) { printf("%lld\n", b); continue; }
        c = b - a, ans = a * b; for(ll i = 1; i * i <= c; i++) if(c % i == 0) {
            ll ca = ((a + i - 1) / i) * i, cb = ca + c; ans = min(ans, ca * cb / i);
            ca = ((a + c / i - 1) / (c / i)) * (c / i), cb = ca + c; ans = min(ans, ca * cb / (c / i));
        }
        printf("%lld\n", ans);
    }
    return 0;
}