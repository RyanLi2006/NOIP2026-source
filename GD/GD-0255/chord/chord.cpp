#include <bits/stdc++.h>
namespace GD0255 {
using namespace std;
#define fi first
#define se second
typedef long long ll;
ll a, b, c, ans;
void check(ll k) {
	ll x = a % k;
	if (x) x = k - x;
	ans = min(ans, (a + x) * (b + x) / k);
}
void mian() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == b)
		return cout << a << '\n', void();
	c = b - a, ans = a * b;
	for (ll i = 1; i * i <= c; ++i) if (c % i == 0) {
		check(i), check(c / i);
	}
	cout << ans << '\n';
}
} using namespace GD0255;
int main() {
	freopen("chord.in", "r", stdin),
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int c, T = 1;
	cin >> c >> T;
	while (T--) mian();
	return 0;
}
