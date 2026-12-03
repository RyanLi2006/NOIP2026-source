#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll gcd(ll a, ll b) {
	return (b == 0 ? a : gcd(b, a % b));
}
ll lcm(ll a, ll b) {
	return a / gcd(a, b) * b;
}

void solveA() {
	ll a, b; cin >> a >> b;
	cout << lcm(a, b) << "\n";
}

void solveC() {
	ll a, b; cin >> a >> b;
	if(a < b) swap(a, b);
	ll cd = gcd(a - b, b);
	if(cd != 1) {
		cout << lcm(a, b) << "\n";
		return ;
	}
	ll cand = lcm(a, b);
	ll q = (b / (a - b)) + 1 ;
	ll tar = q * (a - b);
	ll x = tar - b;
	ll ans = min(cand, lcm(a + x, b + x));
	cout << ans << "\n";
}

void solvebrute() {
	ll a, b; cin >> a >> b;
	if(llabs(a - b) == 1) {
		cout << lcm(a, b) << "\n";
		return ;
	} 
	ll lim = a * b - b;
	ll ans = 4e18;
	for(ll x = 0; x <= lim; x++) {
		ans = min(ans, lcm(a + x, b + x));
	}
	cout << ans << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	int c, t; cin >> c >> t;
	if(c <= 9 || c >= 19 || (c >= 13 && c <= 15)) {
		while(t--) solvebrute();
	} else if(c >= 10 && c <= 12) {
		while(t--) solveA();
	} else if(c >= 16 && c <= 18) {
		while(t--) solveC();
	}
	return 0;
} 
