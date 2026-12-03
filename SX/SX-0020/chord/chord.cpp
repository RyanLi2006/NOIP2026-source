#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 1e5+5;
ll prime[N];
bool noprime[N];
ll cnt = 0;
ll c, t;
ll a, b;

inline ll gcd(ll q, ll r) {
	while (q ^= r ^= q ^= r %= q);
	return r;
}

inline void init() {
	for (int i = 2; i < N; i++) {
		if (!noprime[i]) {
			prime[++cnt] = i;
		}
		for (int j = 1; j <= cnt && i * prime[j] < N; j++) {
			noprime[i * prime[j]] = 1;
			if (i % prime[j] == 0)
				break;
		}
	}
}
vector<pair<ll, ll> > yz;

inline void sf(ll x) {
	ll ed = sqrt(x);
	ll tot = 0;
	for (int i = 1; prime[i] <= ed && i <= cnt; i++) {
		if (x % prime[i] == 0) {
			tot = 0;
			while (x % prime[i] == 0)
				x /= prime[i], ++tot;
			yz.push_back(make_pair(prime[i], tot));
		}
	}
	if (x != 1) {
		yz.push_back(make_pair(x, 1));
	}
}
ll ad;
ll wd;
ll ans;

inline void dfs(ll dep, ll op, ll po) {
	po = po * op;
	if (dep == wd) {
		//
//		cout << "df" << " " << po << '\n';
		//
		ad = abs(po - a);
		ans = min(ans, (1ll * ((a + ad) * (b + ad) / gcd(a + ad, b + ad))));
		return;
	}
	ll rm = 1;
	dfs(dep + 1, 1, po);
	for (int i = 1; i <= yz[dep + 1].second; i++) {
		rm = rm * yz[dep + 1].first;
		dfs(dep + 1, rm, po);
	}
}

inline void solve() {
	cin >> a >> b;
	if (a > b)
		swap(a, b);


	ll ch = b - a;


	if (ch == 1) {
		cout << (1ll * a *b) << '\n';
		return;
	}
	if (a >= ch) {
		if (a % ch == 0) {
			ad = 0;
			cout << (1ll * ((a + ad) * (b + ad) / gcd(a + ad, b + ad))) << '\n';
			return ;
		} else
			ad = (ch * (a / ch + 1)) - a;
		cout << (1ll * ((a + ad) * (b + ad) / gcd(a + ad, b + ad))) << '\n';
		return ;
	} else {
		yz.clear();
		sf(ch);
		wd = yz.size() - 1;
		ans = LLONG_MAX;
		ll kj = 1;
		dfs(0, 1, 1);
		for (int i = 1; i <= yz[0].second; i++) {
			kj = kj * yz[0].first;
			dfs(0, kj, 1);
		}
		ans = min(ans, (1ll * a *b / gcd(a, b)));
		//

		//
		cout << ans << '\n';
		return ;
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	init();

	//
//	for (int i = 1; i <= cnt; i++)
//		cout << prime[i] << " ";
//	cout << '\n';

	//
	while (t--)
		solve();
	return 0;
}
