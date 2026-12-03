#include <bits/stdc++.h>
using namespace std;
int c, t;
int p[1005];

long long gbs(long m, long n) {
	if (m == n)
		return m;
	else if (m > n && m % n == 0) {
		return m;
	} else if (n > m && n % m == 0) {
		return n;
	} else {
		return m * n;
	}

}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	long long minn = 1e9;
	int sum = 1;
	cin >> c >> t;
	int s = t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		for (int i = 0; i <= 10000; i++) {
			if ((gbs(a + i, b + i)) < minn && (gbs(a + i, b + i)) > 0) {
				minn = gbs(a + i, b + i);
			} else if (abs(a - b) == 1) {
				minn = a * b;
			}

		}
		p[t] = minn;
		minn = 1e9;
	}
	for (int i = s - 1; i >= 0; i--) {
		cout << p[i] << endl;
	}
	return 0;
}