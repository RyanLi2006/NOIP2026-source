#include<bits/stdc++.h>
using namespace std;
long long sx (long long a, long long b){
	if (a == 0){
		return b;
	}
	return sx(b % a, a);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		long long a, b;
		cin >> a >> b;
		if (a > b) {
			swap(a,b);
		}
		if (a - b == -1) {
			cout << a * b << endl;
			continue;
		}else if (a == b) {
			cout << a << endl;
			continue;
		}
		if (a <= b / 2) {
			long long m = b / a;
			while(m != 1){
				long long x = (b - m * a);
				if (x % (m - 1) == 0) {
					x /= m - 1;
					cout << b + x << endl;
					break;
				}
				m--;
			}
		} else {
			long long x = 0;
			long long op = sx(a, b);
			long long ans = a * b;
			long long biao = b;
			while (a + x <= b) {
				if ((a + x) * (b + x) / sx(a + x, b + x) > 0) {
					ans= min(ans, (a + x) * (b + x) / sx(a + x, b + x));
				}
				x += op;
				op = sx(a + x, b + x);
			}
			cout << ans << endl;
		}
	}
	return 0;
}
