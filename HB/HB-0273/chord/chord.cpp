#include <bits/stdc++.h>
using namespace std;
#define int long long

int gcd(int a, int b) {
    if (!b) return a;
    return gcd(b, a % b);
}

inline int lcm(int a, int b) {
    return a / gcd(a, b) * b;
}

namespace c1t15 {
    void solve() {
        int a, b;
        cin >> a >> b;
        if (a == b) {
            cout << a << endl;
            return void();
        }
        int ans = 9e18, hx;
        for (int x = 0; x <= abs(a - b); x ++) 
            if (ans > lcm(a + x, b + x))
                hx = x, ans = lcm(a + x, b + x);
        cout << ans << endl;
    }
}

namespace c16t18 {
    void solve() {
        int a, b;
        cin >> a >> b;
        if (a == b) {
            cout << a << endl;
            return void();
        }
        // x = k(a - b) - b
        if (a < b) swap(a, b);
        int x = (a - b) * ceil(b * 1.0 / (a - b)) - b;
        int ans = min(lcm(a, b), lcm(a + x, b + x));
        cout << ans << endl;
    }
}

vector<int> ls;

void solve() {
    int a, b;
    cin >> a >> b;
    if (a == b) {
        cout << a << endl;
        return void();
    }
    // x = k(a - b) - b
    if (a < b) swap(a, b);
    int d = a - b;
    ls.clear();
    for (int i = 1; i * i <= d; i ++) {
        if (d % i) continue;
        ls.emplace_back(i);
        if (i * i < d) ls.emplace_back(d / i);
    }
    int ans = lcm(a, b);
    for (int val : ls) {
        int x = val * ceil(b * 1.0 / val) - b;
        ans = min(ans, lcm(a + x, b + x));
    }
    cout << ans << endl;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int cs, T;
    cin >> cs >> T;
    // if (cs <= 15) 
    //     while (T --)
    //         c1t15::solve();
    // else if (cs <= 18)
    //     while (T --)
    //         c16t18::solve();
    while (T --)
        solve();
    return 0;
}