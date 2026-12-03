#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
long long c, t, a, b, s, j, minx = LLONG_MAX, bi, bj, f = 0;
int zu[N];

void yinshu(int sa) {
	j = 1;
	for (int i = 1; i <= sa; i++) {
		if (i * i > sa)
			break;
		if (s % i == 0) {
			zu[j] = i;
			j++;
			zu[j] = sa / i;
			j++;
		}
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		f = 0;
		minx = LLONG_MAX;
		s = abs(a - b);
		if (s == 0) {
			cout << a << endl;
			continue;
		}
		if (s == 1) {
			cout << a*b << endl;
			continue;
			f = 1;
		}
		yinshu(s);
		if (a % b == 0 || b % a == 0) {
			cout << max(a, b) << endl;
			f = 1;
		}
		for (int i = 2; i < j; i++) {

			bi = max(a, b) + abs(zu[i] - a);
			bj = max(a, b) + abs(zu[i] - b);
			if (bi % zu[i] != 0) {
				bi = LLONG_MAX;
			}
			if (bj % zu[i] != 0) {
				bj = LLONG_MAX;
			}
			minx = min(min(bi,  bj), minx);
		}
		if (f == 0) {
			cout << min(minx, a *b) << endl;
		}

	}
	return 0;

}
