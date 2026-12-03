#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9 + 7;
int n, a[5005], b[5005], s[5005], sum;
ll k[100005];
map<ll, bool> p;
void solve(int x) {
    if (x > n) {
        ll cnt = 0, w = 0;
        for (int i = 1; i <= n; i++) {
            cnt += b[i];
            w = w * 10 + b[i];
        }
        if (!p[w]) {
            sum += k[cnt - 1];
            p[w] = 1;
        }
        return;
    }
    b[x] = a[x];
    solve(x + 1);
    for (int l = x; l >= 1; l--) {
        b[l] = x;
        for (int r = x; r <= n; r++) {
            b[r] = x;
            solve(x + 1);
        }
        for (int i = x; i <= n; i++) b[i] = a[i];
    }
    for (int i = 1; i <= x; i++) b[i] = a[i];
}
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t; cin >> c >> t;
    if (c <= 19) {
        ll p;
        while (t--) {
            cin >> n >> p;
            for (int i = 1; i <= n; i++) cin >> a[i];
            for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
            sum = 0;
            k[0] = 1;
            for (int i = 1; i <= 100000; i++) {
                k[i] = k[i - 1] * p % mod;
            }
            solve(1);
            cout << sum << '\n';
        }
    }
    return 0;
}
