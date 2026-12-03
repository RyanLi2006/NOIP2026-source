#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int B = 131;
const int inf = 1e9;
inline int read() {
	int x = 0, f = 1;
	char c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-')f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x*f;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	read();
	int T = read();
	while (T--) {
		int a = read(), b = read();
		if (a > b)swap(a, b);
		if (a <= 1000 && b <= 1000) {
			int ans = inf;
			for (int x = 0; x <= 10000; x++) {
				int n = a + x, m = b + x, t = __gcd(n, m);
				if (t != 1)ans = min(ans, n * m / t);
			}
			cout << ans << endl;
			continue;
		}
		if (abs(a - b) == 1) {
			cout << 1LL * a*b << endl;
			continue;
		} else if (a == b) {
			cout << a << endl;
			continue;
		} else if (a == 1) {
			cout << b << endl;
			continue;
		} else if (__gcd(a, b) != 1) {
			cout << 1LL * a*b / (__gcd(a, b)) << endl;
		}
		int ans = inf;
		for (int n = 2; b - n * a >= 0; n++) {
			if ((b - n * a) % (n - 1) != 0)continue;
			ans = min(ans, (b - n*a) / (n - 1));
		}
		if (ans < inf)cout << ans + b << endl;
		else cout << 1LL * a*b << endl;
	}
	return 0;
}