#include <bits/stdc++.h>
using namespace std;


vector<int> v;

void clac(int x) {
	v.clear();
	for (int i = 1; i * i <= x; i++) {
		if (x % i == 0) {
			v.push_back(i);
		}
	}
	int lv = v.size();
	for (int i = lv - 1; i >= 0; i--) {
		v.push_back(x / v[i]);
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--) {
		int a, b;
		scanf("%d%d", &a, &b);
		if (a < b) swap(a, b);
		int tc = (a - b);
		long long ans = 0;
		if (a == b) {
			ans = a;
		} else if (b > tc) {
			int m = (tc - b % tc) % tc;
			b += m, a += m;
			ans = 1LL * b * a / tc;
		} else if (b == tc) {
			ans = a;
		} else {
			clac(tc);
			int m;
			for (auto i : v) {
				if (i >= b) {
					m = i - b;
					break;
				}
			}
			a += m, b += m;
			ans = a;
		}
		printf("%lld\n", ans);
	}
	return 0;
} 
