#include <bits/stdc++.h>
using namespace std;

#define int long long

int ans = 1e18;
int a, b;
int gcd(int a, int b) {
    if(a == 0) return b;
    if(b == 0) return a;
    return gcd(max(b, a % b), min(b, a % b));
}

int solve(int i) {
    int new_a = ceil(a * 1.0 / i) * i;
    int new_b = ceil(b * 1.0 / i) * i;
    int p = new_a * new_b / gcd(new_a, new_b);
    return p;
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while(t--) {
        ans = 1e18;
        cin >> a >> b;
        if(a == b) {
            cout << a << endl;
            continue;
        }
        int k = abs(a - b);
        for(int i = 1; i * i <= k; i++) {
            if(k % i != 0) continue;
            ans = min(solve(i), ans);
            ans = min(solve(k / i), ans);
        }
        cout << ans << endl;
    }
}
