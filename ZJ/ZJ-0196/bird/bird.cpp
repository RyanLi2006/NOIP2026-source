#include <bits/stdc++.h>

using namespace std;

typedef double db;
typedef long long ll;
typedef long double ldb;
typedef unsigned long long ull;

const ll N = 5005;
const ll MOD = 1e9 + 7;
const ll inf = numeric_limits<ll>::max() / 100;

// Vars
ll c, t;
ll n, p, depth_lim;
ll a[N];

void dfs(vector<ll> now, ll depth) {
	if (depth > depth_lim) return;
	for (ll i = 1; i <= n; i++) {
		
	}
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (ll i = 1; i <= n; i++) {
			cin >> a[i];
		}
		depth_lim = n;
		vector<ll> INIT;
		INIT.push_back(0);
		for (ll i = 2; i <= n + 1; i++) {
			INIT.push_back(a[i - 1]);
		}
		dfs(INIT, 0);
		// Time Out
	}

	return 0;
}
