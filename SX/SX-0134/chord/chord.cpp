#include <bits/stdc++.h>
using namespace std;

long long the_min(long long a, long long b) {
	long long all = a * b, allm = gcd(a, b);
	long long the_r = all / allm;
	return the_r;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	int c, t;
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		long long a, b, x = 0, ans = LLONG_MAX;
		cin >> a >> b;
		//while (true) {
		for (x = 0; x <= 10000; x++) {
			long long the_a = the_min(a + x, b + x);
			//cout << a + x << " " << b + x << " " << x << " ";
			//if (the_a < ans) {
			ans = min(the_a, ans);
			//x++;
			//} else {
			//	break;
			//}
		}
		cout << ans << "\n";
	}


	return 0;
}