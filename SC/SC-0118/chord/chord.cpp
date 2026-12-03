#include<bits/stdc++.h>
#define LoveFurina ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define F(x, l, r) for (int x = l; x <= r; ++x)
#define B(x, r, l) for (int x = r; x >= l; --x)
#define pii pair<int, int>
#define st first
#define nd second
#define ll long long
using namespace std;

const ll INF = 2e18;

int c, t;
int a, b;
vector<int> fac;

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	LoveFurina;
	
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		
		int d = b - a; fac.clear();
		F (i, 1, sqrt(d)) if (!(d % i)) {
			fac.push_back(i);
			if (i != d / i) fac.push_back(d / i);
		}
		
		ll ans = INF;
		for (int g : fac) {
			int x = ((a + g - 1) / g) * g - a;
			ans = min(ans, 1ll * (a + x) * (b + x) / g);
		}
		cout << ans << '\n';
	}
	
return 0;
}
