# include <bits/stdc++.h>
using namespace std; 
# define int long long
int T, a, b;
int solve(int a, int b, int g) {
    if (a % g == 0) {
        return a * (a + b) / g;
    }
    int d = (g - a % g);
    return (a + d) * (a + d + b) / g;
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> T >> T;
    while (T--) {
        cin >> a >> b;
        if (a == b) {
            cout << a << endl ;
            continue;
        }
        if (a > b) swap(a, b);
        b -= a;
        int ans = 4e18;
        for (int i = 1; i * i <= b; i++) {
            if (b % i == 0) {
                ans = min(ans, solve(a, b, i));
                ans = min(ans, solve(a, b, b / i));
            }
        }
        cout << ans << endl ;
    }
    return 0;
}