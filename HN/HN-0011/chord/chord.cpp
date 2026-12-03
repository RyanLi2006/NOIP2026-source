#include <bits/stdc++.h>
using namespace std;
int c, t, a, b;
long long ans;
long long lcm(long long x, long long y) {
	return x * y / __gcd(x, y);
}
void calc(int g) {
	int x = (a + g - 1) / g * g - a;
	ans = min(ans, lcm(a + x, b + x));
	return;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--) {
		cin >> a >> b, ans = 1e18;
		if(a == b) {
			cout << a << '\n';
			continue;
		}
		if(a > b)
			swap(a, b);
		int tmp = b - a;
		for(int i = 1; 1ll * i * i <= tmp; i++)
			if(!(tmp % i))
				calc(i), calc(tmp / i);
		cout << ans << '\n';
	}
	return 0;
}