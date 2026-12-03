#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;

#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define mkp make_pair

const int N = 2e5 + 5, mod = 998244353;
const int inf = 0x3f3f3f3f;
const ll INF = 0x3f3f3f3f3f3f3f3f;

int subid;

ll a, b;

ll gcd(ll a, ll b) {
	return b == 0 ? a : gcd(b, a % b);
}

void slv() {
	cin >> a >> b;
	if (a > b)
		swap(a, b);
	if (a == b) {
		cout << a << '\n';
		return ;
	}
	vector<ll> d;
	for (ll x = 1; x * x <= b - a; x++) {
		if ((b - a) % x == 0) {
			d.pb(x);
			if (x * x != (b - a))
				d.pb((b - a) / x);
		}
	}
	ll ans = a * b;
	for (auto x: d) {
		if (a % x != b % x) 
			continue;
		ll y = x - a % x;
		if (a % x == 0 && b % x == 0)
			y = 0;
		ans = min(ans, (a + y) / x * (b + y));
	}
	cout << ans << '\n';
}

int main() {
//	freopen("chord1.in", "r", stdin);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	cin >> subid;
	
	int T = 1;
	cin >> T;
	while (T--)
		slv();
	return 0;
}
