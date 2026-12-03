#include<bits/stdc++.h>
using namespace std;
using ll = long long;
//const int M = ;
ll lcm(ll x, ll y) {
	return x / __gcd(x, y) * y;
}
ll up(ll x, ll d) { 
	if(x % d == 0) return x;
	ll r = (x % d);
	return x + (d - r);
}
ll calc(ll a, ll d, ll g) {
	ll nx = up(a, g);
	ll ny = nx + d;
//	cout << "(" << a << "," << a + d << ") -> (" << nx << "," << ny << ")\n"; 
	return lcm(nx, ny);
}
void sol() {
	ll a, b;
	cin >> a >> b;
	if(a == b) {
		cout << a << "\n";
		return;
	}
	if(a < b) swap(a, b);
	ll d = a - b, ans = lcm(a, b);
	for(ll g = 1; g * g <= d; g++) {
		if(d % g == 0) {
			ans = min(ans, calc(b, d, g));
			ans = min(ans, calc(b, d, d / g));
		}
	}
	cout << ans << "\n";
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T--) sol();
	return 0;
}
// DanseSolo is a cute girl awa
// DanseSolo is a cute girl awa
// DanseSolo is a cute girl awa
// DanseSolo is a cute girl awa
// DanseSolo is a cute girl awa
// DanseSolo is a cute girl awa
// DanseSolo is a cute girl awa
// DanseSolo is a cute girl awa
// DanseSolo is a cute girl awa
// DanseSolo is a cute girl awa