#include <iostream>
#include <algorithm>
#include <cassert>
#include <vector>
#include <cstdio>
using namespace std;

#define int long long
int gcd(int a, int b) {
    if (a < b) swap(a, b);
    if (b == 0) return a;
    return gcd(b, a % b);
}
int lcm(int a, int b) {
    return a * b / gcd(a, b);
}
int sub1(int a, int b) {
    int lcmm = a * b / gcd(a, b);
    int ans = lcmm;
    for (int x = 0; x <= lcmm; x++) {
        ans = min(ans, lcm(a + x, b + x));
    }
    return ans;
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
    // for (int i = 1; i < 1001; i++) {
    //     cout << i << " " << i + 1 << " " << sub1(i, i + 1) << '\n';
    //     assert(sub1(i, i + 1) == i * (i + 1));
    // }
    int c, t; cin >> c >> t;
    while (t--) {
        int a, b; cin >> a >> b;
        if (a == b) { cout << a << '\n'; continue; }
        if (a < b) swap(a, b);
        // if (a <= 1000 && b <= 1000) {
        //     cout << sub1(a, b) << '\n';
        //     continue;
        // }
        // if (a == b + 1) {
        //     cout << a * b << '\n';
        //     continue;
        // }
        // if (c >= 16 && c <= 18) {
        //     int ans = lcm(a, b), g = a - b;
        //     int t = (b + g - 1) / g;
        //     ans = min(ans, t * (t * g + g));
        //     cout << ans << '\n';
        //     continue;
        // }
        if (1) {
            int m = a - b;
            int ans = lcm(a, b);
            vector<int> gs;
            for (int i = 1; i * i <= m; i++) {
                if (m % i == 0) {
                    gs.push_back(i);
                    if (i * i != m) gs.push_back(m / i);
                }
            }
            for (int g: gs) {
                int t = (b + g - 1) / g;
                ans = min(ans, t * (t * g + m));
                // printf("%lld %lld %lld, x = %lld\n", g, t, t * (t * g + m), t * g - b);
            }
            cout << ans << '\n';
        }
    }
}