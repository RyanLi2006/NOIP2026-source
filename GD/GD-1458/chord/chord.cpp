#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

using ll = long long;

ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }
ll lcm(ll a, ll b) { return a / gcd(a, b) * b; }

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	int c, t;
	scanf("%d%d", &c, &t);
	while (t --) {
		int a, b;
		scanf("%d%d", &a, &b);

		if (a == b) {
			printf("%lld\n", (ll)a);
			continue;
		}
		if (a == b + 1 || a == b - 1) {
			printf("%lld\n", (ll)a * b);
			continue;
		}

		if (a > b) {
			swap(a, b);
		}
		ll dif = b - a, 
			ans = lcm(((a + dif - 1) / dif) * dif, ((b + dif - 1) / dif) * dif);
//		cout << "at div: "<< dif << " ans = " << ans << "\n";
		vector<int> facs;
		ll tmp = dif;
		for (int i = 2; i < tmp / i; ++ i) {
			facs.push_back(i);
			while (tmp % i == 0) {
				tmp /= i;
			}
		}

		int fs = facs.size();
		for (int fc : facs) {
			ll tmp = dif / fc;
			while (tmp > a) {
				ans = min(ans, lcm(tmp, ((b + tmp - 1) / tmp) * tmp));
//				cout << "at div: "<< tmp << " ans = " << ans << "\n";
				tmp /= fc;
			}
		}

		printf("%lld\n", ans);
	}
}
