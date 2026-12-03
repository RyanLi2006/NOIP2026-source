#include<iostream>
#include<iomanip>
#include<vector>
#include<algorithm>

using namespace std;
#define ll long long
#define endl '\n'
#define sf std :: flush
ll a, b;
vector<ll> p, c;

ll dfs(int u, ll g) {
	if(u >= p.size()) {
		ll d = (g - a % g) % g;
		return (a + d) / g * (b + d);
	}
	ll ret = 1e18, mul = 1;
	for(int i = 0; i <= c[u]; i++, mul *= p[u])
		ret = min(ret, dfs(u+1, g * mul));
	return ret;
} 

int Main() {
	cin >> a >> b;
	if(a == b)
		return cout << a << endl, 0;
	p.clear(), c.clear();
	ll d = abs(a - b);
	for(ll i = 2; i * i <= d; i++) if(!(d % i)) {
		p.push_back(i), c.push_back(0);
		while(!(d % i))
			d /= i, c.back()++;
	} if(d > 1) p.push_back(d), c.push_back(1);
	cout << dfs(0, 1) << endl;
	return 0;
}

int main() {
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t; cin >> c >> t;
	while(t--)
		Main();
	return 0;
}
