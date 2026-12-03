#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL zxgbs(LL x, LL y) {
	LL g = __gcd(x, y);
	return x / g * y;
}
LL a, b;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int _, T;
	cin >> _ >> T;
	while (T --) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (a == 1 || a == b) {
			cout << b << '\n';
			continue;
		}
		if (b == 1) {
			cout << a << '\n';
			continue;
		}
		if (abs(a - b) == 1) {
			cout << (LL)a * b << '\n';
			continue;
		}
		if (b % a == 0) {
			cout << b << '\n';
			continue;
		}
		LL g = b - a;
		if (g >= a) {
			LL x = a, y = 0;
			while (x * y != g) {
				y = g / x;
				x = (g + y - 1) / y;
			}
			cout << x + g << '\n';
		}
		else {
			LL m = zxgbs(a, b);
			LL p = g - (a % g);
			a += p, b += p;
			cout << min(zxgbs(a, b), m) << '\n';
		}
		 
	}
	return 0;
} 
