#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c, T;
ll a, b, ans, L;
int main () {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while (T--) {
        scanf("%lld%lld", &a, &b), L = a * b / __gcd(a, b);
        if (a < b) swap(a, b);
        if (a == b || L == a) printf("%lld\n", a);
        else {
            ll t = a - b;
            ans = L;
            for (ll j = 1; j * j <= t; j++) {
                ll i = j;
                ll x = a / i;
                x = i * (x + 1) - a;
                ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
                i = t / j;
                x = a / i;
                x = i * (x + 1) - a;
                ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));                         
            }
            printf("%lld\n", ans);
        }
    }
    return 0;
}