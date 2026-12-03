#include <cstdio>
#include <algorithm>
typedef long long ll;
ll ans;
ll gcd(ll x, ll y) { return y == 0 ? x : gcd(y, x % y); }
ll a, b;
void check(ll t) {
    if((b - a) % t != 0) return ;
    ll x = ((-a) % t + t) % t;
    ans = std::min(ans, (a + x) / t * (b + x));
}
void solve() {
    scanf("%lld%lld", &a, &b);
    if(a > b) std::swap(a, b);
    if(a == b) {
        printf("%lld\n", a);
        return ;
    }
    ans = a * b / gcd(a, b);
    ll v = b - a;
    for(ll i = 1; i * i <= v; i++) {
        if(v % i == 0) {
            check(i); check(v / i);
        }
    }
    printf("%lld\n", ans);
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while(t--) solve();
    fclose(stdin);
    fclose(stdout);
    return 0;
}