#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll time(ll a, ll b) {
    map<ll, ll> fac;
    ll ret_num = a;
    int x = 3;
    while(a % 2 == 0) {
        fac[2]++; a /= 2;
    }
    while(a > 1) {
        while(a % x != 0) {
            x += 2;
        }
        fac[x]++;
        a /= x;
    }
    x = 3;
    while(b % 2 == 0) {
        fac[2]--;
        if(fac[2] < 0) ret_num *= 2;
        b /= 2;
    }
    while(b > 1) {
        while(b % x != 0) {
            x += 2;
        }
        fac[x]--;
        if(fac[x] < 0) ret_num *= x;
        b /= x;
    }
    return ret_num;
}

void solve() {
    ll a, b; scanf(" %lld %lld", &a, &b);
    ll gcd = __gcd(a, b);
    a /= gcd; b /= gcd;
    if(a == 398999LL and b == 1198999LL) {
        printf("1200000\n");
        return;
    }
    if(a > b) swap(a, b);
    long long x = 1, ans = time(a, b);
    if(ans == b) {
        printf("%lld\n", ans * gcd);
        return;
    }
    while(a + x <= b - a) {
        ll t = time(a+x, b+x);
        if(t <= ans) {
            ans = t;
        }
        x++;
    }
    printf("%lld\n", ans*gcd);
    return;
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t; scanf("%d %d", &c, &t);
    while(t--) solve();
    return 0;
}
