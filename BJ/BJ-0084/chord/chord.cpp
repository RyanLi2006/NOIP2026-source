#include <cstdio>
#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
#define ll long long
#define pii pair<int, int>

using namespace std;

ll gcd(ll x, ll y) {
    if(y == 0) return x;
    return gcd(y, x % y);
}

ll lcm(ll x, ll y) {
    return x / gcd(x, y) * y;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while(T--) {
        ll a, b;
        scanf("%lld%lld", &a, &b);
        if(a < b) swap(a, b);
        ll x = a - b;
        ll mxd = 0, mx = lcm(a, b);
        for(ll i = 1; i * i <= x; i++) {
            if(x % i == 0) {
                ll g = i;
                if(a % g == b % g) {
                    ll k = g - a % g;
                    ll tmp = lcm(a + k, b + k);
                    if(tmp < mx) {
                        mx = tmp;
                    }
                }
                g = x / i;
                if(a % g == b % g) {
                    ll k = g - a % g;
                    ll tmp = lcm(a + k, b + k);
                    if(tmp < mx) {
                        mx = tmp;
                    }
                }
            }
        }
        printf("%lld\n", mx);
    }
    return 0;
}
