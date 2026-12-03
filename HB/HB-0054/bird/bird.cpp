#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 25005;
const int M = 505;
const int mod = 1e9 + 7;
int c;
int n, p, a, b;
int dp1[N], dp2[N], pre[N];
// dp1[i]: sum = i
// dp2[i]: sum = i - 1
void solve() {
    scanf("%d%d", &n, &p);
    for(int i = 1; i <= n; ++i) {
        int x;
        scanf("%d", &x);
        if(x == 0) ++a;
        else ++b;
    }
    int t = b * n;
    for(int i = 1; i <= n; ++i)
        dp1[i] = 1, pre[i] = i;
    for(int i = n + 1; i <= t; ++i)
        pre[i] = pre[i - 1];
    for(int i = 2; i <= b; ++i) {
        for(int j = 1; j <= t; ++j)
            dp1[j] = (pre[j - 1] - pre[max(0, j - n - 1)] + mod) % mod;
        for(int j = 1; j <= t; ++j)
            pre[j] = (pre[j - 1] + dp1[j]) % mod;
    }
    t = a * n;
    for(int i = 1; i <= n + 1; ++i)
        dp2[i] = 1, pre[i] = i;
    for(int i = n + 2; i <= t + 1; ++i)
        pre[i] = pre[i - 1];
    for(int i = 2; i <= a; ++i) {
        for(int j = 2; j <= t + 1; ++j)
            dp2[j] = (pre[j] - pre[max(0, j - n - 1)] + mod) % mod;
        for(int j = 2; j <= t + 1; ++j)
            pre[j] = (pre[j - 1] + dp2[j]) % mod;
    }
    t = n * n;
    ll np = 1, ans = 0;
    for(int i = 1; i <= b; ++i)
        np = (np * p) % mod;
    for(int i = b; i <= t; ++i) {
        ll cnt = 0;
        for(int j = 0; j <= t; ++j) {
            cnt = (cnt + (1ll * dp1[j] * dp2[t - j + 1] % mod)) % mod;
        }
        ans = (ans + cnt * np % mod) % mod;
        np = (np * p) % mod;
    }
    printf("%lld\n", ans);
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int T;
    scanf("%d%d", &c, &T);
    while(T--) solve();
}
