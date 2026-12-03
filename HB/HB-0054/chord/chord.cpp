#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int p, q;
void solve() {
    scanf("%d%d", &p, &q);
    if(p == q) {
        printf("%d\n", p);
        return;
    }
    if(p > q) swap(p, q);
    int t = q - p;
    vector<int> vc;
    for(int i = 1; i * i <= t; ++i) {
        if(t % i) continue;
        vc.push_back(i);
        if(i * i != t) vc.push_back(t / i);
    }
    ll ans = 1ll << 62;
    for(auto x : vc) {
        int dt = p % x;
        if(dt) dt = x - dt;
        ans = min(ans, 1ll * (p + dt) * (q + dt) / __gcd(p + dt, q + dt));
    }
    printf("%lld\n", ans);
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int T;
    scanf("%*d%d", &T);
    while(T--) solve();
}
