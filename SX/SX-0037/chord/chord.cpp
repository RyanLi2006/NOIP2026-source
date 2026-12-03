#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll gcd(int a, int b) {
	if (b == 0)
		return a;
	return gcd(b, a % b);
}

void solve(ll a, ll b) {
	if (a > b)
		swap(a, b); //b>=a;
	if (b % a == 0) {
		cout << b << '\n';
		return ;
	}
	ll d = b - a;
	for (ll k = b / a; k >= 2; k--) {
		if (d % (k - 1) == 0) {
			int x = d / (k - 1) - a;
			cout << b + x << '\n';
			return ;
		}
	}
	//b/a==1
	ll k = b / d;
	cout << min(k*(k + 1)*d, a *b / gcd(a, b))  << endl;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		solve(a, b);
	}
	return 0;
}
