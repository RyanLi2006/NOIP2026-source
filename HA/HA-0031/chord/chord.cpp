#include <bits/stdc++.h>

using ll = long long;

using namespace std;

// 1. __gcd(a + i, b + i) is a factor of abs(a - b)

void solve() {
	int a, b;
	cin >> a >> b;

	if(a < b) {
		swap(a, b);
	}

	if(a == b) {
		cout << a << endl;
		return;
	}

	ll ans = 1ll * a * b;

	/*for(int k = 1; k <= a - b; k++) {
		if((a - b) % k != 0) {
			continue;
		}
		ll ced = (a - b) / k;
		// find the first c where kc > a
		ll c = ceil(a * 1.0 / k);
		ll x = 1ll * k * c - a;
		ll d = c - ced;
		if(d < 0) {
			cout << "error when k=" << k << ", d < 0" << endl;
		}

		ans = min(ans, (a + x) * (b + x) / k);
	//		cout << (a + x) * (b + x) / k << endl;
	}*/

	int d = a - b;

	vector<pair<int, int>> fac;

	while(d > 1) {
		int mpf = 1; // minimum prime factor

		for(int i = 2; i * i <= d; i++) {
			if(d % i == 0) {
				mpf = i;
				break;
			}
		}

		if(mpf == 1) {
			mpf = d;
		}

		int cnt = 0;

		while(d % mpf == 0) {
			d /= mpf;
			cnt++;
		}

		fac.emplace_back(mpf, cnt);
	}

	queue<pair<int, int>> q;

	q.emplace(1, 0);

	while(!q.empty()) {
		auto t = q.front();
		q.pop();

		int k = t.first, i = t.second;

		if(i == fac.size()) {
			ll ced = (a - b) / k;
			// find the first c where kc > a
			ll c = ceil(a * 1.0 / k);
			ll x = 1ll * k * c - a;
			ll d = c - ced;
			if(d < 0) {
//				cout << "error when k=" << k << ", d < 0" << endl;
				continue;
			}
			// I believe that it won't happen.

			ans = min(ans, (a + x) * (b + x) / k);

			continue;
		}

		for(int j = 0; j <= fac[i].second; j++) {
			int nk = k;
			for(int t = 1; t <= j; t++) {
				nk *= fac[i].first;
			}
			
			q.emplace(nk, i + 1);
		}
	}

	cout << ans << '\n';
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);	
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);

	int c, t;
	cin >> c >> t;

	while(t--) {
		solve();
	}

	return 0;
}
