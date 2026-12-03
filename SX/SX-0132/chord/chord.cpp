#include <iostream>
#include <algorithm>
#include <cmath>
#define int long long
using namespace std;
int ans = 1e16;

inline int acmm(int a, int b) {
	return a * b / __gcd(a, b);
}

inline bool prime(int a) {
	if (a < 2)
		return false;
	if (a == 2)
		return true;
	for (int i = 2; i <= sqrt(a); i++)
		if (a % i == 0)
			return false;
	return true;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		int mmax = max(a, b), mmin = min(a, b);
		if ((int)(abs(a - b)) == 1 )
			cout << a * b << "\n";
		else if (a == b)
			cout << a << "\n";
		else if (mmax % mmin == 0)
			cout << mmax << "\n";
		else if (mmax > 2 * mmin) {
			int m = 2;
			while ((mmax - m * mmin) % (m - 1) == 0 && mmax > m * mmin)
				m++;
			m--;
			int k = (mmax - m *mmin) / (m - 1);
			cout << acmm(mmax + k, mmin + k) << "\n";
		} else  if (prime(abs(mmax - mmin))) {
			int k = 0;
			for (int i = 2; i <= mmax - mmin; i++) {
				if (acmm(a + i, b + i) < acmm(a + i - 1, b + i - 1)) {
					k = i;
					break;
				}
			}
			if (k == 0)
				k = 1;
			cout << min(acmm(a + k, b + k), acmm(a, b)) << "\n";
		} else {
			for (int i = 0; i <= mmax - mmin; i++)
				ans = min(ans, acmm(a + i, b + i));
			cout << ans << "\n";
		}
	}
	return 0;
}