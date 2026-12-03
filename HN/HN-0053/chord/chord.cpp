#include <bits/stdc++.h>
#define int long long
#define Pii pair<int, int>
#define Fr first
#define Sc second

using namespace std;

const int INF = 1e18;

int ans, a, b, d;

int l(int a, int b) {
    return a / __gcd(a, b) * b;
}

void C(int x) {
    if (a <= x) ans = min(ans, l(x, x + d));
    else {
        int k = ((a + x - 1) / x) * x - a;
        ans = min(ans, l(a + k, b + k));
    }
}

void solve() {
    cin >> a >> b;
    if (a > b) swap(a, b);
    ans = l(a, b);
    d = b - a;
    for (int i = 1; i * i <= d; i++) {
        if (d % i == 0) {
            C(i), C(d / i);
        }
    }
    cout << ans << '\n';
}

signed main() { 
    ios:: sync_with_stdio(0), cin.tie(0);
    // freopen("chord.in", "r", stdin);
    // freopen("chord.out", "w", stdout);
    int c, T;
    for (cin >> c >> T; T; T--) {
        solve();
    }
    return 0;
}
/*
cd "/home/noilinux/HN-0053/chord" && ulimit -s 1024000 && g++ chord.cpp -o chord -Wall -O2 && ./chord
*/