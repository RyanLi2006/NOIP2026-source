#include <bits/stdc++.h>
using namespace std;

long long tii = 1, ans = -1;

void op(long long a, long long b) {

	if (a < b)
		swap(a, b);
	int ls = a - b, iop = (int)sqrt(ls), i = 2;
	while (iop >= i) {
		if (ls % i == 0 && ls != i) {
			ls /= i;
			iop = (int)sqrt(ls);
		} else
			i++;
	}
	//cout << ls << endl;
	a = a / ls * ls + ls;
	b = b / ls * ls + ls;
	long long gd = __gcd(a, b);
	//cout << gd << ' ' << tii << ' ' << a << ' ' << b << endl;
	if (ans == -1) {
		ans = a / gd * b * tii;
	} else
		ans = min(ans, a / gd * b * tii);
	tii *= gd;
	a /= gd;
	b /= gd;
	if (gd == 1)
		return;
	op(a, b);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	for (int zz = 1; zz <= t; zz++) {
		long long a, b;
		tii = 1;
		ans = -1;
		cin >> a >> b;
		if (a < b)
			swap(a, b);
		long long ls = a / b, as = -1;
		if (b > 1) {
			for (int i = 2; i <= ls; i++) {
				if ((a - i * b) % (i - 1) == 0) {
					if (as == -1) {
						as = (a + (a - i *b) / (i - 1));
					} else {
						as = min(as, (a + (a - i *b) / (i - 1)));
					}
				}
			}
		}
		if (as == -1) {
			as = a / __gcd(a, b) * b;
		}
		if (a % b == 0) {
			cout << a << endl;
		} else {
			op(a, b);
			if (ans != -1)
				as = min(as, ans);
			cout << as << endl;
		}
	}
}
