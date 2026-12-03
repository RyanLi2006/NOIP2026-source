#include <bits/stdc++.h>
using namespace std;
#define int long long

int C,T;
int a,b,c;

int gcd(int x,int y) {
	if (y == 0) return x;
	return gcd(y,x % y);
}

int calc(int k) {
	int t = k - a % k;
	t %= k;
	return (a + t) * (b + t) / gcd(a + t,b + t);
}

signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while (T--) {
		int res = 1e18;
		cin >> a >> b;
		if (a == b) {
			cout << a << "\n";continue;
		}
		if (a > b) swap(a,b);
		c = b - a;
		for (int i = 1; i * i <= c; i++) {
			if (c % i != 0) continue;
			res = min(res,calc(i));
			res = min(res,calc(c / i));
		}
		cout << res << "\n";
	}
	return 0;
}
