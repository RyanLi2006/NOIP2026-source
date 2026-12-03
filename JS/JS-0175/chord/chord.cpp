#include <bits/stdc++.h>
using namespace std;
#define int long long

int a, b;

int cac(int t) {
    int x = (t - b % t) % t;
    return (a + x) * (b + x) / t;
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int C, T;
    cin >> C >> T;
    while (T--) {
        cin >> a >> b;
        int ans = LONG_LONG_MAX;
        if (a == b)
            ans = a;
        int cha = max(a - b, b - a);
        for (int i = 1; i * i <= cha; i++)
            if (cha % i == 0) {
                ans = min(ans, cac(i));
                ans = min(ans, cac(cha / i));
            }
        cout << ans << '\n';
    }
    return 0;
}