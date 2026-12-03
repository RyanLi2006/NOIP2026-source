#include <bits/stdc++.h>

using namespace std;

int c, T, n, q, a[10], ans, ha[100010];

int su() {
	int s = 0, m = 1;
	for (int i = 0; i < n; i++) {
		s += a[i] * m;
		m *= n + 1;
	}
	return s;
}

void f() {
	if (!ha[su()]) {
		int sum1 = 0, sum2 = 1;
		for (int i = 0; i < n; i++) {
			sum1 += a[i];
		}
		for (int i = 0; i < sum1; i++) {
			sum2 *= q;
		}
		ans += sum2;
		ha[su()] = 1;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j <= i; j++) {
				int t[10];
				for (int k = 0; k < n; k++) {
					t[k] = a[k];
				}
				for (int k = j; k < i; k++) {
					a[k] = 1 + i;
				}
				for (int k = i; k < n; k++) {
					a[k] = 1 + i;
					f();
				}
				for (int k = 0; k < n; k++) {
					a[k] = t[k];
				}
			}
		}
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		ans = 0;
		memset(ha, 0, sizeof(ha));
		for (int i = 0; i < n; i++) {
			cin >> a[i];
		}
		f();
		cout << ans << "\n";
	}

	return 0;
}
