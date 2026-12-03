#include <bits/stdc++.h>
using namespace std;
using ll = unsigned long long;
const ll inf = 0x3f3f3f3f3f3f3f3f;
ll slv(ll ai, ll bi, ll gd) {
	if(ai % gd) ai += gd - ai % gd;
	if(bi % gd) bi += gd - bi % gd;
	return ai * bi / gd;
}
void solve() {
	ll a, b; cin >> a >> b;
	if(a == b) {
		cout << a << "\n";
		return;
	}
	ll d = (a > b ? a- b : b - a);
	ll ans = inf;
	for(ll gd = 1; gd * gd <= d; gd++) if(d % gd == 0) {
		ans = min(ans, slv(a, b, gd));
		ans = min(ans, slv(a, b, d / gd));
	}
	cout << ans << "\n";
	return;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int c, t; cin >> c >> t;
	while(t--) solve();
	return 0;
}
