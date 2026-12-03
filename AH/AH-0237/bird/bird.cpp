#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll M = 1e9 + 7;
ll c, t, n, p;
ll a[5005];
ll ans;
inline ll power(ll a, ll b) {
    ll ans = 1;
    while (b) {
        if (b & 1)
            ans = ans * a % M;
        a = a * a % M;
        b >>= 1;
    }
    return ans;
}
void solve(ll pos, ll sum) {
    if (pos == n+1) {
        ans += power(p, sum);
        return;
    }
    solve(pos+1, sum);
    for (int i = pos+1; i <= n+1; i++)
        solve(i, (sum + (i-pos)*pos%M)%M);
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%lld %lld", &c, &t);
    while (t--) {
        scanf("%lld %lld", &n, &p);
        for (int i = 1; i <= n; i++)
            scanf("%lld", &a[i]);
        solve(1, 0);
        printf("%lld\n", ans);
    }
    return 0;
}