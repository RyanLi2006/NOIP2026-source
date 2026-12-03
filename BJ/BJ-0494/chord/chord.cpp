#include <bits/stdc++.h>
using namespace std;

#define int long long

int c, t, a, b;

int gcd(int x, int y) {
    if(y == 0) return x;
    return gcd(y, x % y);
}
int jc(int k) {
    int a1 = (a + k - 1) / k * k;
    int x = a1 - a;
    int b1 = b + x;
    return a1 * b1 / gcd(a1, b1);
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while(t--) {
        cin >> a >> b;
        int ans = a * b / gcd(a, b);
        if(a > b) swap(a, b);
        for (int i = 1; i * i <= b - a; ++i) {
            if((b - a) % i == 0) {
                ans = min(ans, jc(i));
                ans = min(ans, jc((b - a) / i));
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
