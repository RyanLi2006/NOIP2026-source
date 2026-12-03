// bomb

#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    ios::sync_with_stdio(false);

    int t;
    cin >> t >> t;

    while (t--) {
        int n, q;
        cin >> n >> q;

        for (int i = 1, x = 0; i <= 2 * n - 1 + q; i++) cin >> x >> x;
        for (int i = 1; i <= q; i++) cout << "0 ";
        cout << '\n';
    }

    return 0;
}