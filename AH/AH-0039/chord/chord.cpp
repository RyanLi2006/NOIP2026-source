#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
int c, T;
ll solve(int a, int b) {
	if(a == b) return a;
	if(a > b) swap(a, b);
	ll ans = LLONG_MAX;
	for(int k = 1; k * k <= b - a; k++) {
		if((b - a) % k == 0) {
			int k2 = (b - a) / k;
			int x = (a % k == 0 ? 0 : k - a % k);
			ans = min(ans, 1ll * (a + x) * (b + x) / k);
			// cout << k << " " << 1ll * (a + x) * (b + x) / k << endl;
			x = (a % k2 == 0 ? 0 : k2 - a % k2);
			ans = min(ans, 1ll * (a + x) * (b + x) / k2);
			// cout << k2 << " " << 1ll * (a + x) * (b + x) / k2 << endl;
		}
	}
	return ans;
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while(T--) {
		int a, b;
		cin >> a >> b;
		cout << solve(a, b) << endl;
	}
	return 0;
}
