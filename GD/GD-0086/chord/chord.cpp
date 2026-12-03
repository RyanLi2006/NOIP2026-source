#include <bits/stdc++.h>
using namespace std;

#define file(a) freopen(#a ".in", "r", stdin), freopen(#a ".out", "w", stdout)

int a, b;

typedef __int128_t I;
typedef long long ll;

I calc(int x) {
	ll blim = b % x == 0 ? b : (b / x + 1) * x, alim = blim - (b - a);
	blim /= x, alim /= x;
	while(__gcd(blim, alim) != 1) blim++, alim++; 
	return (__int128_t)blim * alim * x;
}

void solve() {
	cin >> a >> b;
	if(a > b) swap(a, b);
	if(a == b) return cout << a << '\n', void();
	int d = b - a; __int128_t ans = 1e18;
	for(int i = 1; i * i <= d; i++) if(d % i == 0) {
		ans = min(ans, calc(i));
		ans = min(ans, calc(d / i));
	} cout << (ll)ans << '\n';
}

int main() {
	file(chord);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int c, t; cin >> c >> t;
	while(t--) solve();
	cout << flush;
	return 0;
} /*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

