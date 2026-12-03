#include <iostream>
using namespace std;

typedef long long ll;

const int NR = 5005;
const ll mod = 1e9 + 7;

int n;
ll p;
ll a[NR], b[NR];
ll ans;

ll fpow(ll a, ll b) {
	ll res = 1;
	while (b) {
		if (b & 1) res= res * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return res;
}

void dfs(int x) {
	if (x == n + 1) {
		for (int i = 1; i <= n; i++) {
			for (int j = i + 2; j <= n; j++) {
				if (b[i] != b[j]) continue;
				for (int k = 1; k <= i - 1; k++) {
					for (int m = k + 2; m <= j - 1; m++) {
						if (m <= i || b[k] != b[m]) continue;
						if (!(b[m] == m || b[m] == a[m] || b[i] == i || b[i] == a[i])) return;
					}
				}
			}
		}

		ll sum = 0;
		for (int i = 1; i <= n; i++) sum += b[i];

		ans = (ans + fpow(p, sum % mod)) % mod;
		return;
	}

	if (a[x] == 1) {
		b[x] = 0;
		dfs(x + 1);
	}
	for (int i = 1; i <= n; i++) {
		b[i] = i;
		dfs(x + 1);
	}
}

void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];

	ans = 0;
	dfs(1);
	printf("%lld\n", ans);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);

	int c, t;

	cin >> c >> t;
	while (t--)
		solve();
	return 0;
}