#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF = 1ll << 60;
ll a, b, ans;
int id, T;
vector <ll> num;
void solve () {
	cin >> a >> b;
	if (a == b) {
		cout << a << "\n";
		return;
	}
	ans = a * b;
	if (a > b) {
		swap (a, b);
	}
	ll c = b - a;
	num.clear ();
	for (ll i = 1; i * i <= c; i++) {
		if (c % i == 0) {
			num.emplace_back (i);
			num.emplace_back (c / i);
		}
	}
	for (ll g : num) {
		ll mn = g - (a % g);
		if (a % g == 0) {
			mn = 0ll;
		}
		ans = min (ans, (a + mn) * (b + mn) / g);
	}
	cout << ans << "\n";
	return;
}
int main () {
//	freopen ("chord6.in", "r", stdin);
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	ios::sync_with_stdio (0);
	cin.tie (0);
	cout.tie (0);
	cin >> id >> T;
	while (T--) {
		solve ();
	}
	return 0;
}
