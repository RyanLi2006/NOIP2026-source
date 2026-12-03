#include <bits/stdc++.h>
#define int long long
using namespace std;
int a, b, c, ans;
int calc(int x) {
	int d = (x - a % x) % x;
	return (a + d) * (b + d) / x;
}
void solve() {
	cin >> a >> b;
	if(a == b) {
		cout << a << '\n';
		return;
	}
	if(a > b)  swap(a, b);
	c = b - a;
	ans = a * b;
	for(int x = 1; x * x <= c; x++) {
		if(c % x == 0) {
			ans = min(ans, calc(x));
			ans = min(ans, calc(c / x));
		}
	}
	cout << ans << '\n';
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C, T;  cin >> C >> T;
	while(T--)  solve();
	return 0;
}
