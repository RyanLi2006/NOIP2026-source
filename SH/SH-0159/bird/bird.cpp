#include <bits/stdc++.h>
#define rep(i, l, r) for (int i = (l); i <= (r); ++i)
#define REP(i, r, l) for (int i = (r); i >= (l); --i)
using namespace std;

typedef long long ll;

const ll MOD = 1e9 + 7;

int c, t, n, p;
int a[5010];
ll ans;

ll qpow(ll x, ll y) {
	ll ret = 1;
	while (y > 0) {
		if ((y & 1) == 1) {
			ret = ret * x % MOD;
		}
		x = x * x % MOD;
		y >>= 1;
	}
	return ret;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t--) {
		ans = 0;
		cin >> n;
		rep(i, 1, n) {
			cin >> a[i];
		}
		cout << ans << '\n';
	}
	return 0;
}
