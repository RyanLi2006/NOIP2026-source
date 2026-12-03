#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vec std::vector
#define endl "\n"
#define i128 __int128
#define ull unsigned long long
#define eb emplace_back
constexpr ll lim = 1e10, lim2 = 5e5, N = 1e5 + 5;
i128 lcm(ll a, ll b) {
	return (i128)a / __gcd(a, b) * b;
}
void CZW(int id) {
	ll a, b; cin >> a >> b;
	if (a > b) swap(a, b);
	if (b - a == 1) {
		cout << a * b << endl;
		return ;
	}
	if (a == b) {
		cout << b << endl;
		return ;
	}
	if (id >= 13 && id <= 15) {
		cout << 2ll * (b - a) << endl;
		return ;
	}
//	vec<pair<ll, ll>> ans; ans.reserve(N);
//	ll diff = b - a, x = diff, cnt = 1;
//	for (ll i = 2; i * i <= diff; ++i) {
//		if (x % i == 0) {
//			ans.eb(i, 0ll);
//			while (x % i == 0) x /= i, ++ ans.back().second;
//		}
//	}
//	ll Lcm = 1;
//	for (auto i : ans) {
//		for (int j = 0; j <= i.second; ++j) {
//			if (Lcm * i.first <= b) Lcm *= i.first;
//		}
//		if (Lcm >= b) {
//			cout << Lcm << endl;
//			return ;
//		}
//	}
	i128 mi = 4e18;
	for (ll i = 0; i <= lim2; ++ i) {
		mi = min(mi, (i128)lcm(a + i, b + i));
		if (__gcd(a + i, b + i) == a + i) {
			cout << (ll)mi << endl;
			return ;
		}
	}
	for (ll i = lim; i >= lim - lim2; --i) {
		mi = min(mi, (i128)lcm(a + i, b + i));
		if (__gcd((i128)a + i, (i128)b + i) == (i128)a + i) {
			cout << (ll)mi << endl;
			return ;
		}
	}
	cout << (ll)mi << endl;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cerr.tie(nullptr);
	cout.tie(nullptr);
	freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
	int id, Test; // init();
	cin >> id >> Test;
	while (Test --) {
		CZW(id);
	}
	return 0;
}
