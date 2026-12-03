/**
 * @file NOIP 2026
 *       Problem A. chord
 * @author BJ-0073
 *         LG-1014842 liuli688
 * @date 2026/11/28
*/

//password: big#Surprise@26

// When the rain stopped clear blue sky is disclosed
// Sunlight inserted into my heart
// When I dry the moist stagnation in my mind?
// Moonlight illuminate me
// Promise is coming true
// When the rain - void(Mournfinale)

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 10;
int C, T; ll a, b, ans;
void check(ll v) {
	ll l = 1, r = 1000000000, k, i;
	while (l <= r) {
		k = l + r >> 1;
		if (k * v - b >= 0)
			r = k - 1;
		else
			l = k + 1;
	}
	i = (r + 1) * v - b;
	// cerr << r + 1 << ' ' << v << ' ' << b << ' ' << i << '\n';
	if (i >= 0)
		ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));
}
signed main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	// a = 5, b = 11;
	// check(6);
	// return 0;
	for (cin >> C >> T; T--; ) {
		cin >> a >> b; ans = a * b / __gcd(a, b);
		if (a > b) swap(a, b);
		for (int v = 1; v * v <= b - a; ++v)
			if ((b - a) % v == 0) {
				check(v);
				check((b - a) / v);
			}
		cout << ans << '\n';
	}
	return 0;
}

//09:25