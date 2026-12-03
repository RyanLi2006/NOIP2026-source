#include <bits/stdc++.h>
#define int long long
using namespace std;

int C, T, a, b;

int gcd(int x, int y) {
	if(x < y) swap(x, y);
	if(y == 0) return x;
	return gcd(y, x % y);
}

signed main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while(T --) {
		cin >> a >> b;
		if(a < b) swap(a, b);
		int n = a - b, ans = a * b / gcd(a, b);
		for(int i = 1;i * i <= n;i ++) {
			int j = i;
			if(n % j) continue;
			int tmp = a / j * j;
			if(tmp < a) tmp += j;
			tmp -= a;
			int res = (a + tmp) * (b + tmp) / gcd(n, a + tmp);
			ans = min(ans, res);
			j = n / i;
			tmp = a / j * j;
			if(tmp < a) tmp += j;
			tmp -= a;
			res = (a + tmp) * (b + tmp) / gcd(n, a + tmp);
			ans = min(ans, res);
		}
		cout << ans << "\n";
	}
	return 0;
}
