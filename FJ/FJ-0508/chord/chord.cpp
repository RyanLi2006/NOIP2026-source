#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define For(i, l, r) for (int i = l; i <= r; i++)
#define Rep(i, r, l) for (int i = r; i >= l; i--)
#define pb push_back
#define fir first
#define sec second
#define PII pair<int, int>
ll a, b;
ll calc(ll a, ll b, ll d) {
	ll x = (a + d - 1) / d * d - a;
	a += x, b += x;
	ll tmp = a * b / d;
	return tmp;
}
void solve() {
	cin >> a >> b;
	if (a == b) return cout << a << "\n", void();
	if (a < b) swap(a, b);
	ll k = a - b, ans = 1e18;
	for (ll i = 1; i * i <= k; i++)
		if (k % i == 0) {
			ans = min(ans, calc(a, b, i));
			if (i * i != k) ans = min(ans, calc(a, b, k / i));
		}
	cout << ans << "\n";
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T;
	while (T--) solve();
	return 0;
}

