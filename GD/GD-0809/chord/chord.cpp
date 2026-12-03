#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll INFLL = 0x3f3f3f3f3f3f3f3f;

ll gcd(ll a, ll b){
	return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b){
	return a / gcd(a, b) * b;
}

void solve(){
	ll a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	ll dx = 1, x = 0, ans = INFLL, resl, resg;
	while (x <= b - a){
		resl = lcm(a + x, b + x);
		resg = gcd(a + x, b + x);
		ans = min(ans, resl);
		dx = max(dx, resg);
		x += dx;
	}
	cout << ans << '\n';
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int T = 1, c;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}
