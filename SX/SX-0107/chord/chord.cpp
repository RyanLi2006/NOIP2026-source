#include <bits/stdc++.h>
using namespace std;
#define ll long long
int cnt;

void cmp(ll &a, ll &b) {
	if (a % 10 == 0 && b % 10 == 0) {
		a = a / 10;
		b = b / 10;
		cnt++;
		cmp(a, b);
	}
}

ll c(int ct) {
	ll ans = 1;
	while (ct--) {
		ans *= 10;
	}
	return ans;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ll C, T;
	cin >> C >> T;
	while (T--) {
		ll A, B, a, b;
		cin >> A >> B;
		a = max(A, B);
		b = min(A, B);

		if (C <= 9) {
			for (int i = 1; i <= a * b; i++) {
				if ((a + i) % (b + i) == 0) {
					cout << a + i;
					break;
				}
			}
			cout << '\n';
			continue;
		} else if (C <= 18 && C >= 16) {
			cout << a - b * 2 << '\n';
			continue;
		} else if (C <= 12 && C >= 10) {
			cout << a*b << '\n';
			continue;
		}

		cnt = 0;
		cmp(a, b);

		if (a % b == 0 || a == b)
			cout << a * c(cnt);
		else if (a - b == 1)
			cout << a * b * c(cnt);
		else {
			for (int i = max(a / b, 1ll); i > 0; i--) {
				ll x = a - b * i;
				if ((a + x) % (b + x) == 0) {
					cout << (a + x)*c(cnt);
					break;
				}
			}
		}
		cout << '\n';
	}
	return 0;
}
