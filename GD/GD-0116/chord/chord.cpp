#include<bits/stdc++.h>
#define rep(i, X, Y)  for(int i = (X); i <= (Y); i++)
#define per(i, X, Y)  for(int i = (X); i >= (Y); i--)
#define ll long long
using namespace std;

int a, b;

ll gcd(ll x, ll y) {
	return __gcd(x, y);
}

ll lcm(ll x, ll y) {
	return x * y / gcd(x, y);
}

ll calc(ll d) {
	ll x = a % d;
	if(x) x = d - x;
	return lcm(a + x, b + x);
}

void solve() {
	cin >> a >> b;
	if(a == b) {
		cout << a << '\n';
		return;
	}
	int g = abs(a - b);
	ll ans = 1e18;
	for(int i = 1; i * i <= g; i++) {
		ans = min(ans, min(calc(i), calc(g / i)));
	}
	cout << ans << '\n';
}

int main() {
	ios::sync_with_stdio(false); cin.tie(NULL);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, T; cin >> c >> T;
	while(T--) {
		solve();
	}
	return 0;
}
