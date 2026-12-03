/*
Author: fortyqin
*/
#include <bits/stdc++.h>
//#define int long long
#define sz(x) (int)(x).size()
#define all(x) (x).begin(), (x).end()
using ui = unsigned int;
using ll = long long;
using ull = unsigned long long;
using LLL = __int128;
using uLLL = unsigned __int128;
using namespace std;
bool MBE;

ll calc(ll a, ll b, ll i) {
	if (a % i == 0) return a * b / __gcd(a - b, a);
	ll d = a % i;
	ll x = i - d;
	return (a + x) * (b + x) / __gcd(a - b, a + x);
}

void start() {
	int a, b;
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return;
	}
	if (a < b) swap(a, b);
	int h = a - b;
	ll ans = 1ll * a * b / __gcd(a, b);
	for (int i=1; i*i<=h; ++i) {
		if (h % i == 0) {
			ans = min(ans, calc(a, b, i));
			if (i * i != h) ans = min(ans, calc(a, b, h / i));
		}
	}
	cout << ans << '\n';
}

bool MED;
signed main() {
	string name = "chord";
	freopen((name+".in").c_str(), "r", stdin);
	freopen((name+".out").c_str(), "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cerr << " -- " << (&MBE - &MED) / 1048576 << " Mib\n";
	int cc;
	cin >> cc;
	int test_cnt = 1;
	cin >> test_cnt;
	while (test_cnt--) start();
	cerr << " -- " << clock() / CLOCKS_PER_SEC << " ms\n";
}

