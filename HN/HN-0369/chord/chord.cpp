// 09:02
// QQ:2262781807
#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const ll INF = 1e18;

ll C, T, a, b, ans;

void Clear() {
	ans = INF;
	return ;
}

void Solve() {
	Clear();
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return ;
	}
	if (a > b) swap(a, b);
	ll c = b - a;
	for (ll i = 1; i * i <= c; i++) {
		if (c % i == 0) {
			ll d = i;
			ll A = (a + d - 1) / d * d;
			ll B = (b + d - 1) / d * d;
			ans = min(ans, A / d * B);
			// cout << d << ' ' << A << ' ' << B << ' ' << A / d * B << '\n';
			if (i != c / i) {
				ll d = c / i;
				ll A = (a + d - 1) / d * d;
				ll B = (b + d - 1) / d * d;
				ans = min(ans, A / d * B);
				// cout << d << ' ' << A << ' ' << B << ' ' << A / d * B << '\n';
			}
		}
	}
	cout << ans << '\n';
	return ;
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	for (cin >> C >> T; T--; Solve()) ;
	return 0;
}