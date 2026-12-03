#include <bits/stdc++.h>
#define int long long
using namespace std;
int cc, t, a, b, an[100], bn[100], m = 1, mm = LLONG_MAX, tt;

int sq(int s, int q) {
	int c = 1;
	for (int i = 1; i <= s; i++) {
		c *= q;
	}
	return c;
}

int M(int aa, int bb) {
	m = 1;
	for (int i = 2; i * i <= max(aa, bb); i++) {
		int ca = 0, cb = 0;
		while (aa % i == 0) {
			ca++;
			aa /= i;
		}
		while (bb % i == 0) {
			cb++;
			bb /= i;
		}
		if (max(ca, cb) != 0) {
			m *= sq( max(ca, cb), i);
		}

	}
	m *= aa;
	if (aa != bb) {
		m *= bb;
	}
	return m;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> cc >> tt;
	while (tt--) {
		cin >> a >> b;
		if (abs(a - b) == 1) {
			cout << a*b << endl;
			continue;
		}
		if (a <= 1000 && b <= 1000) {
			t = max(a, b);
		} else {
			t = 10000;
		}
		for (int i = 0; i <= t; i++) {
			mm = min(mm, M(a + i, b + i));
		}
		cout << mm << endl;
		mm = LLONG_MAX;
	}
	return 0;
}
