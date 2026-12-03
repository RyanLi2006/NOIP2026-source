#include <bits/stdc++.h>
using namespace std;
int n;

void slove() {
	long long a, b;
	cin >> a >> b;
	if (a > b)
		swap(a, b);
	long long ans = 1ll * a * b / __gcd(a, b);
	if (b % a == 0) {
		cout << ans << '\n';
		return ;
	}
	if (b - a < a) {
		int x = 0;
		if (a % (b - a) > 0)
			x = b - a -  a % (b - a);
		if (x >= 0)
			ans = 1ll * (a + x) * (b + x) / __gcd(a + x, b + x);
		cout << ans  << '\n';
		return ;
	}
	int x = -1;
	for (int i = 1; i * i <= b - a; i++) {
		if ((b - a) % i == 0 and i >= a) {
			x = i - a;
			break;
		}
		if ((b - a) % i == 0 and (b - a) / i >= a) {
			x = (b - a) / i - a;
		}
	}
	if (x >= 0)
		ans = 1ll * (a + x) * (b + x) / __gcd(a + x, b + x);
	cout << ans  << '\n';

}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T = 0;
	cin >> c >> T;
	while (T--) {
		slove();
	}
	return 0;
}