#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int read() {
	int s = 0, f = 1; char ch = getchar();
	while (!isdigit(ch)) { if (ch == '-') f = -1; ch = getchar(); }
	while (isdigit(ch)) { s = s * 10 + ch - '0'; ch = getchar(); }
	return s * f;
}
void write(int x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}
ll solve(int x, int y) {
	ll r = __gcd(x, y);
	return y / r * x;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c = read(), t = read();
	while (t--) {
		ll a = read(), b = read();
		int sum = abs(a - b);
		if (sum == 1) {
			ll mn = a * b;
			cout << mn << endl;
		} else if (a == 1 || b == 1){
			if (a == 1) cout << b << '\n';
			else cout << a << '\n';
		} else if (a == b) {
			cout << a << '\n';
		} else {
			if (sum <= 1e6) {
				ll mn = solve(a, b);
				for (int i = 1; i <= sum; i++) {
					ll u = a + i, v = b + i;
					mn = min(mn, solve(u, v)); 
				}
				cout << mn << '\n';
			} else {
				ll x = 0;
				if (sum > min(a, b)) x = sum - min(a, b);
				else x = (min(a, b) / sum + 1) * sum - min(a, b);
				ll ans = solve(a + x, b + x);
				cout << ans << '\n';
			}
		}
	}
	return 0;
}
