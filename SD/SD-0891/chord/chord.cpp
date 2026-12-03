#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b, p[500001], cnt;
int gcd (int a, int b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}
signed main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--) {
		int minn;cnt = 0;
		scanf("%lld%lld", &a, &b);
		if (a > b) {
			swap(a, b);
		}
		minn = gcd(b, a) * (b / gcd(b, a)) * (a / gcd(b, a));
		if (b %a == 0) printf("%lld\n", b);
		else {
			if (b - a > a) {
				int x = b - a;
				for (int i = 1; i * i <= x; i++) {
					if (x % i == 0) {
						p[++cnt] = i;p[++cnt] = x / i;
					}
				}
				for (int i = 1; i <= cnt; i++) {
					if (p[i] >= a) {
						int y = gcd(b + p[i] - a, p[i]);
						minn = min(minn, (b + p[i] - a) / y * (p[i]) / y * y);
					}
				}
				cout << minn << "\n";
			}else {
				if (b - a == 1) {
					cout << minn << "\n";
				}else {
					if (b - a <= 1000) {
						for (int i = 1; i <= b - a; i++) {
							int x = gcd(b + i, a + i);
							minn = min(minn, ((b + i) / x) * ((a + i) / x) * x);
						}
						cout << minn << "\n";
					}else {
							int x = b - a, aa = a;
							a = b - a;
							while (aa >= a) a += b - aa;
							b = a - aa + b;
							int z = gcd(b, a);
							printf("%lld\n", a / z * b / z * z);
					}
				}
			}
		}
	}
}
/*1000 555
890, 1335, 

335
2670

678 342


330
2016

791 675


21
4872
*/
