#include <bits/stdc++.h>
using namespace std;
int c, t;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		long long a, b;
		cin >> a >> b;
		long long aa = max(a, b), bb = min(a, b);
		if (a == b) {
			cout << a << endl;
			continue;
		}
		if (aa - bb < bb) {
//			long long l1 = 0, l2 = 0;
//			long long c = bb * 2;
//			long long q = aa, w = c;
//			while (q) {
//				q /= 10;
//				l1++;
//			}
//			while (w) {
//				w /= 10;
//				l2++;
//			}
//			if (l2 > l1) {
//				cout << c + aa - bb << endl;
//			} else
			cout << aa*bb << endl;
			continue;
		}
		if (aa % bb == 0) {
			cout << aa << endl;
			continue;
		}
		if (aa % 2 == 0 && bb % 2 == 0) {
			long long a1 = aa / 2, b1 = bb / 2;
			long long c = a1 * b1;
			cout << c * 2 << endl;
			continue;
		}
		if (aa % 3 == 0 && bb % 3 == 0) {
			long long a1 = aa / 3, b1 = bb / 3;
			long long c = a1 * b1;
			cout << c * 3 << endl;
			continue;
		}
		if (aa % 5 == 0 && bb % 5 == 0) {
			long long a1 = aa / 5, b1 = bb / 5;
			long long c = a1 * b1;
			cout << c * 5 << endl;
			continue;
		}
		long long q = aa - bb;
		if ((q % 2 == 0) && ((q / 2) > bb)) {
			cout << aa + (q / 2 - bb) << endl;
			continue;
		}
		if ((q % 3 == 0) && ((q / 3) > bb)) {
			cout << aa + (q / 3 - bb) << endl;
			continue;
		}
		if ((q % 5 == 0) && ((q / 5) > bb)) {
			cout << aa + (q / 5 - bb) << endl;
			continue;
		}
		cout << aa + q - bb << endl;
	}
	return 0;
}