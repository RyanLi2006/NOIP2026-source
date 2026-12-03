#include <bits/stdc++.h>
using namespace std;

int C, T;
long long x, y;
long long a, b, c, n;
long long l, r;
long long p[100];
long long i, j, s;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	cin >> C >> T;
	while (T--) {
		cin >> x >> y;
		a = max(x, y);
		b = min(x, y);
		c = a - b;
		i = 0, j = 1;
		s = 0;
		memset(p, sizeof(p), 0);
		if (a % b == 0) {
			cout << a;
		} else {
			if (c == 1) {
				cout << a*b;
			} else if (c < b) {
				if (b % c == 0) {
					l = b / c;
					r = a  / c;
					cout << r*l*c;
				} else {
					n = c - (b % c);
					l = (b + n) / c;
					r = (a + n) / c;
					cout << r*l*c;
				}
			} else {
				while (j <= sqrt(c)) {
					if (c % j == 0) {
						i++;
						p[i] = j;
					}
					j++;
					//	cout << j << "  " << i << endl;
				}
				j = i;
				if (c / p[i] == p[i])
					i--;
				s = j + i;
				//	cout << i << endl;
				for (long long k = j + 1; k <= s; k++) {
					p[k] = c / p[i];
					//	cout << p[i] << endl;
					i--;
				}
//				for (int w = 1; w <= 2 * j; w++) {
//					cout << p[w] << " ";
//				}
				//p数组已储存c的所有因数
				i = 1;
				while (p[i] < b) {
					i++;
				}
				//			cout << p[i] << endl;
				n = p[i] - (p[i] % b);
				l = (b + n) / p[i];
				r = (a + n) / p[i];
				cout << r*l*p[i];
			}
		}
		cout << endl;
	}

	return 0;
}
