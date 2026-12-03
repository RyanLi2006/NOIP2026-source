#include <bits/stdc++.h>
using namespace std;

int c, t, a, b;

int gcd(int x, int y) {
    if(x < y) swap(x, y);
    while(x % y) {
        int oldx = x, oldy = y;
        y = oldx % y;
        x = oldy;
    }
    return y;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t --) {
        cin >> a >> b;
        if(a < b) swap(a, b);
        int d = a - b;
        long long ans = (1LL) * a * b / gcd(a, b);
        for (int i = 1; i <= sqrt(d); i ++) {
            if(d % i != 0) continue;
            int x = a % i;
            if(x == 0) {
                ans = min(ans, (1LL) * a * b / i);
            }else {
                x = i - x;
                ans = min(ans, (1LL) * (a + x) * (b + x) / i);
            }
            int j = d / i;
            x = a % j;
            if(x == 0) {
                ans = min(ans, (1LL) * a * b / j);
            }else {
                x = j - x;
                ans = min(ans, (1LL) * (a + x) * (b + x) / j);
            }
        }
        cout << ans << "\n";
    }
    return 0;
}