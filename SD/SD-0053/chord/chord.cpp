#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'
const ll inf = 4e18;

ll c, T, a, b;

ll solve() {
	ll ans = inf;
	vector<ll> g;
	cin >> a >> b;
	if(a == b) return a;
	ll d = abs(a - b), k = d;
	g.push_back(1);
	g.push_back(d); 
	for(ll i = 2; i <= sqrt(d); i++) {
		if(d % i != 0) continue;
		g.push_back(i);
		g.push_back(d / i);
	}
	for(ll v : g) {
		ll x = ((v - a) % k + k) % k;
		ans = min(ans, (a + x) * (b + x) / v);
	}
	return ans;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--) {
		cout << solve() << endl;
	}
	return 0;
}
