#include <bits/stdc++.h>
#define Inf 9223372036854775807
#define ll long long

using namespace std;

ll SubID, T, x, y;
ll t, add, Minl;

ll gcd(ll a, ll b) {
	return ((a == 0) ? b : gcd(b % a, a));
}

void Solve(ll g) {
	add = g - (x % g);
	if (add == g) { add = 0; }
	Minl = min(Minl, (x + add) * (y + add) / gcd(x + add, y + add));
}

void billtun() {
	cin >> x >> y;
	if (x > y) { x ^= y, y ^= x, x ^= y; }
	if (x == y) {
		cout << x << "\n";
		return ;
	}
	
	t = y - x, Minl = Inf;
	for (ll i = 1; i <= t / i; i ++) {
		if (t % i == 0) {
			Solve(i);
			if (i != (t / i)) { Solve(t / i); }
		}
	} cout << Minl << "\n";
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> SubID >> T;
	while (T --) { billtun(); }
	return 0;
}
