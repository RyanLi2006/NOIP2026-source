#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve() {
	ll a, b;
	scanf("%lld%lld", &a, &b);
	if (a == b) {
		printf("%lld\n", a);
		return ;
	}
	if (a > b) swap(a, b);
	ll c = b - a;
	if (a > c) {
		ll n = a % c, m = b % c;
		a += (c - n) % c; b += (c - m) % c;
		printf("%lld\n", a * (b / c));
	} else if (a == c) printf("%lld\n", b);
	else {
		ll flag = 0, i;
		for (i = 1; i * i <= c; i++) {
			if (i >= a && c % i == 0) {
				flag = i;
				break;
			}
		}
		if (flag == 0) {
			for (i = i; i >= 1; i--) {
				if (c % i == 0 && c / i >= a) {
					flag = c / i;
					break;
				}
			}
		}
		printf("%lld\n", b + flag - a);
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	scanf("%d%d", &c, &T);
	while (T--) {
		solve();
	}
	return 0;
}
