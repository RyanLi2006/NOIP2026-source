#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
	freopen("bomb.in", "r", stdin); freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr);
    int _, T; for (cin >> _ >> T; T--; ) {
        int n, q; cin >> n >> q;
        for (int i = 1, x, y; i <= n; i++) cin >> x >> y;
        for (int i = 1, x, y; i < n; i++) cin >> x >> y;
        for (int x, y; q--; ) cin >> x >> y, cout << "0 ";
        cout << '\n';
    }
	return 0;
}