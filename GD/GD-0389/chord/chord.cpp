#include <bits/stdc++.h>
using namespace std;
using ll = long long; using uint = unsigned int; using ld = long double;
using pii = pair<int, int>; using pll = pair<ll, ll>;
template<typename T1, typename T2>
bool chkmin(T1 &a, const T2 &b) { return (b < a) ? (a = b, true) : (false); }
template<typename T1, typename T2>
bool chkmax(T1 &a, const T2 &b) { return (b > a) ? (a = b, true) : (false); }
void fileIO(const string &x) { freopen((x + ".in").c_str(), "r", stdin); freopen((x + ".out").c_str(), "w", stdout); }

int test_case, test_id;

constexpr ll inf = 1e18;

ll gcd(ll a, ll b) {
	return b == 0 ? a : gcd(b, a % b);
}

void solution() {
	ll a, b; cin >> a >> b;
	ll d = abs(a - b);
	
	ll ans = inf;
	
//	cerr << "d:" << d << "\n";
	
	auto calc = [&](ll g) -> ll {
		ll x_g = (g - a % g) % g;
		return (a + x_g) * (b + x_g) / g;
	};
	
	chkmin(ans, a * b / gcd(a, b));
//	chkmin(ans, calc(0));
	for (ll g = 1; g * g <= d; g++) {
		if (d % g == 0) {
			chkmin(ans, calc(g));
			chkmin(ans, calc(d / g));
//			cerr << g << ": " << calc(g) << "\n"; 
//			cerr << d / g << ": " << calc(d / g) << "\n"; 
		}
	}
	cout << ans << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	
	fileIO("chord");
	int test_num = 1; cin >> test_id >> test_num;
	for (test_case = 1; test_case <= test_num; test_case++) solution();
	
	return 0;
}
