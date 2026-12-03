#include <bits/stdc++.h>
using namespace std;
int C, T;
inline long long GCD(long long x, long long y) {
	return !y ? x : GCD(y, x % y);
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while (T--) {
		long long x, y;
		cin >> x >> y;
		if (x > y) swap(x, y);
		if (x == y) {
			cout << x << '\n';
			continue;
		}
		if (y % x == 0) {
			cout << y << '\n';
		}
		else {
			long long ans = 1ll * x * y / GCD(x, y);
			long long z = y - x;
			//cout << z << '\n';
			for (long long i = 1; 1ll * i * i <= z; ++i) {
				if (z % i == 0) {
					//cout << i << ' ' << z / i << '\n';
					if (i >= x) {
						long long add = i - x;
						ans = min(ans, 1ll * (x + add) * (y + add) / i);
					}
					if (z / i >= x) {
						long long add = z / i - x;
						ans = min(ans, 1ll * (x + add) * (y + add) / (z / i));
					}
				}
			}
			long long add = (x + z - 1) / z * z - x;
			ans = min(ans, 1ll * (x + add) * (y + add) / z); 
			cout << ans << '\n';
		}
	}
	return 0;
}
// big#Surprise@26
