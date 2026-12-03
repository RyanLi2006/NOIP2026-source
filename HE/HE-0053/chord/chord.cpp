# include <bits/stdc++.h>
using namespace std;
using ll = long long;
int a, b;
void check(int x, int &d) {
	for (int i = 2; i <= x / i; i ++) {
		if (x % i == 0) {
			if (x / i > a) d = x / i;
			if (i > a) {
				d = i;
				return;
			}
		}
	}
}
int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int _, T;
	cin >> _ >> T;
	while (T --) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (b % a == 0) {
			cout << b << '\n';
			continue;
		}
		int dist = __gcd(a, b);
		a /= dist, b /= dist;
		int d = b - a;
		if (d == 1) {
			cout << (ll)a * b * dist << '\n';
			continue;
		}
		int D = d;
		if (d > a) check(D, d);
		int x = (a + d) / d * d - a, y = (b + d) / d * d - b;
		a += min(x, y), b += min(x, y); 
		cout << (ll)a * b / __gcd(a, b) * (ll)dist << '\n';
	}
	return 0;
}
