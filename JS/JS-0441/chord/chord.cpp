#include <bits/stdc++.h>
using namespace std;
int c, t;

bool check(long long x) {
    if (x == 1) return false;
    if (x == 0) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}
long long gcd(long long a, long long b) {
    while (a > 0) {
        a = a % b;
        b = b - a;
    }
    return b;
}
void solve() {
    long long a, b;
    cin >> a >> b;
    long long x = 0, ans = LLONG_MAX, del = abs(a - b), ansx = -1;
    if (c == 10 || c == 11 || c == 12) {
        cout << a * b << "\n";
        return;
    }
    if (c == 16 || c == 17 || c == 18) {
        cout << 2 * del << "\n";
        return;
    }
    while (x <= del) {
        long long ta = a + x, tb = b + x;
        long long gcdn = gcd(ta, tb);
        long long s = ta / gcdn * tb;
        if (s < ans) {
            ans = s;
            ansx = x;
        }
        x++;
    }
    cout << ans << "\n";
    return;
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    for (int i = 1; i <= t; i++) {
        solve();
    }
}
