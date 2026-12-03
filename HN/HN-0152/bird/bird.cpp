#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e2 + 10, mod = 1e9 + 7;
int n, p, a[N];
int dp[N][N];
int qpow(int b, int p) {
    int ans = 1;
    while (p) {
        if (p & 1) {
            ans = (ans * b) % mod;
        }
        p >>= 1;
        b = (b * b) % mod;
    }
    return ans;
}
void work() {
    memset(dp, 0, sizeof dp);
    cin >> n >> p;
    int ans = 0, x;
    for (int i = 1; i <= n; ++i) {
        cin >> x;
        ans = (ans + x) % mod;
    }
    cout << qpow(p, ans) << '\n';
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int C, T;
    cin >> C >> T;
    while (T--) {
        work();
    }
}