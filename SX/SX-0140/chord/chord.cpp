#include <bits/stdc++.h>
using namespace std;
int c, t;
long long ans;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		long long a, b;
		cin >> a >> b;
		if (a - b == 0) {
			cout << a << endl;
			continue;
		}
		if (abs(a - b) == 1) {
			cout << a*b << endl;
			continue;
		}
		if (a % b == 0 || b % a == 0) {
			cout << max(a, b) << endl;
			continue;
		}
		int mx = max(a, b), mn = min(a, b);
		int cha = mx - mn, cnt = cha;
		if (cha > mn) {
			if (cha % 2 == 1) {
				mx = cha - mn + mx;
				mn = cha;
				for (int i = 1;; i++) {
					cha = cnt * i;
					if (cha % mx == 0 && cha % mn == 0) {
						cout << cha << endl;
						break;
					}
				}
			} else {
				while (cha / 2 >= mn) {
					cha /= 2;
					cnt /= 2;
				}
				mx = cha - mn + mx;
				mn = cha;
				for (int i = 1;; i++) {
					cha = cnt * i;
					if (cha % mx == 0 && cha % mn == 0) {
						cout << cha << endl;
						break;
					}
				}
			}
		} else {
			while (cha < mn)
				cha += cnt;
			mx = cha - mn + mx;
			mn = cha;
			for (int i = 1;; i++) {
				cha = cnt * i;
				if (cha % mx == 0 && cha % mn == 0) {
					cout << cha << endl;
					break;
				}
			}
		}
	}

	return 0;
}