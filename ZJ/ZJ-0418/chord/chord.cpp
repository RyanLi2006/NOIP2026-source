#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read() {
	ll x = 0, y = 1;
	char c = getchar();
	while (c > '9' || c < '0') {
		if (c == '-') y = -1;
		c = getchar();
	}
	while (c <= '9' && c >= '0')
		x = x * 10 + c - '0', c = getchar();
	return x * y;
}
ll c, T;
vector<ll> v;
void solve() {
	ll a = read(), b = read();
	if (a == b) {
		printf("%lld\n", a);
		return;
	}
	v.clear();
	if (a > b) swap(a, b);
	ll c = b - a;
	for (ll i = 1; i * i <= c; i++)
		if (c % i == 0) {
			v.push_back(i);
			if (i * i != c) v.push_back(c / i);
		}
	ll ans = LLONG_MAX, k = a / c;
	for (ll i : v) {
		ll p = (k - 1) * c + i;
		while (p < a) p += c;
		ans = min(p * (p + c) / i, ans);
	}
	printf("%lld\n", ans);
	return;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = read(), T = read();
	while (T--) solve();
	return 0;
}
/*
Last Dance
*/
