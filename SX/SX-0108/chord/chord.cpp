#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	for (int i = 1; i <= t; i++) {
		scanf("%lld%lld", &a, &b);
		if (a < b) {
			long long c1 = a;
			a = b;
			b = c1;
		}
		if (a % b == 0) {
			cout << a << endl;
			continue;
		}
		long long cha = a - b;
		if (cha == 1) {
			cout << a*b << endl;
			continue;
		}
		if (cha >= b) {
			for (int j = b; j; j++) {
				if (cha >= 3000000)
					break;
				if (cha % j == 0) {
					cha = j;
					break;
				}
			}
			long long bei = a / cha;
			if (a % cha != 0)
				bei++;
			cout << cha*bei << endl;
		}
		if (cha < b) {
			long long bei1 = b / cha;
			if (b % cha != 0)
				bei1++;
			long long bei2 = a / cha;
			if (a % cha != 0)
				bei2++;
			cout << bei1*bei2*cha << endl;
		}
	}
	return 0;
}