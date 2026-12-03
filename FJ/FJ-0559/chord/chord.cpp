#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;

int Case;
ll a, b, m, ans;

ll get(ll x) {
	return (a * b + a * x + b * x + x * x) / __gcd(a - b, b + x);
}
//RP++
void solve() {
	ans = LLONG_MAX;
	cin >> a >> b;
	if(a < b) swap(a, b);
	if(b == 1) {
		cout << a << endl;
		return;
	}
	if(1 <= Case && Case <= 9) {
		for(int i = 0; i <= max(a, b); i++) {
			ans = min(ans, get(i));
		}
		cout << ans << endl;
		return;
	}
	m = a - b;
	if(10 <= Case && Case <= 12 || m <= 1) {
		cout << get(0) << endl;
		return;
	}
	bool flag = false;
	for(int i = 1; i * i <= m; i++) {
		if(m % i != 0) {
			if(!flag) {
				if(i < b) continue;
				int x = i - b;
				ll now = get(x);
				ans = min(ans, now);
				flag = true;
			}
			continue;
		}
		ll x;
		if(i != 1) {
			x = (b + i - 1) / i * i - b;
	//		cerr << "x=" << x << ", ans=" << get(x) << endl;
			ans = min(ans, get(x));
		}
		x = (b + m / i - 1) / (m / i) * (m / i) - b;
	//	cerr << "x=" << x << ", ans=" << get(x) << endl;
		ans = min(ans, get(x));
	}
	cout << ans << endl;
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	int T = 1;
//	cin >> T;
	cin >> Case >> T;
	while(T--) solve();

	return 0;
}

