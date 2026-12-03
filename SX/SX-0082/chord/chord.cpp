#include <bits/stdc++.h>
using namespace std;
long long c, t, a, b, flag, cnt, vis[100000010], primes[100000010];

//void pan() {
//	for (int i = 2; i <= a + b; ++i) {
//		if (!vis[i]) {
//			primes[++cnt] = i;
//		}
//		for (int j = 0; j < cnt && i * primes[j] <= a + b; ++j) {
//			if (!vis[i])
//				vis[i * primes[j]] = 1;
//			if (i % primes[j] == 0)
//				break;
//		}
//	}
//	return;
//}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a <= b) {

			if (b - a == 1) {
				cout << a*b << '\n';
				continue;
			}

//			pan();
//			if (!vis[b - a]) {
//				for (int i = 1; i <= b; ++i) {
//					if ((b - a) * i > b) {
//						cout << (b - a)*i;
//						break;
//					}
//				}
//			}

			for (int i = 0; i <= b; ++i) {
				if ((b + i) % (a + i) == 0) {
					cout << b + i << '\n';
					break;
				}
			}
		}
		if (a > b) {

			if (a - b == 1) {
				cout << a*b << '\n';
				continue;
			}

//			pan();
//			if (!vis[a - b]) {
//				for (int i = 1; i <= b; ++i) {
//					if ((a - b) * i > a) {
//						cout << (a - b)*i;
//						break;
//					}
//				}
//			}

			for (int i = 0; i <= a; ++i) {
				if ((a + i) % (b + i) == 0) {
					cout << a + i << '\n';
					break;
				}
			}
		}
	}
	return 0;
}
