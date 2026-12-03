#include <bits/stdc++.h>
#define endl '\n'

using namespace std;
typedef long long ll;
ll a, b;

inline ll lcm(ll a, ll b) {
	return a / __gcd(a, b) * b;
}
// a < b 1e9
inline void solve1() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	// a <= b
	ll ans = lcm(a, b);
	for (int i = 1; i <= a * b; i++) {
		ans = min(ans, lcm(a + i, b + i));
	}
	cout << ans << endl;
}
ll ans;
ll x;
vector<pair<int, int>> v;
void dfs(int now, ll t) {
//	cout << t << endl;
	ans = min(ans, lcm(a + (t - a % t), b + (t - a % t)));
	if (now == v.size()) return ;
	for (int i = 0; i <= v[now].second; i++) {
		dfs(now + 1, t);
		t *= v[now].first;
	}
}
inline void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	// a <= b
	x = b - a;
	if (x == 0) {
		cout << a << endl;
		return ;
	}
	else if (x == 1) {
		cout << lcm(a, b) << endl;
		return ;
	}
	ans = lcm(a, b);
	ll t = 2;
	map<int, int> mp;
	while (x > 1) {
		while (x % t == 0) {
			x /= t;
			mp[t]++;
		}
		++t;
	}
	v.clear();
	for (auto x: mp) {
		v.push_back(x); 
	}
	dfs(0, 1);
	cout << ans << endl;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out","w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--) {
//		if (c <= 9) solve1();
//		else
			solve();
	}
} 
/*
398999 1198999
399000 1199000
*/
