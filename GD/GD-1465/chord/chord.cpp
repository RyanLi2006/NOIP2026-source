#include <bits/stdc++.h>

const long long IMX = 1ll << 30;
const long long LMX = 1ll << 60;

#define fst first
#define snd second

using namespace std;
using ll = long long;
using ld = long double;
ll Testid, T, a, b, ans;
ll lcm(ll a, ll b) { return a / __gcd(a, b) * b; }
void solve(ll x) {
    ll t = (x - a % x) % x;
    ans = min(ans, (a + t) * (b + t) / x);
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(nullptr);
    cin >> Testid >> T;
    while (T--) {
        cin >> a >> b, ans = lcm(a, b);
        if (a > b) swap(a, b);
        if (b % a == 0) { cout << b << '\n'; continue; }
        for (ll i = 1; i * i <= b - a; i++) { if ((b - a) % i == 0) solve(i), solve((b - a) / i); }
        cout << ans << '\n';
    }
    return 0;
}