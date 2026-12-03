#include <bits/stdc++.h>
using namespace std;
unsigned long long a, b, c, d, e, f, ans;
vector<unsigned long long> v;

void dfs(int k, unsigned long long x) {
	if (1llu * k >= v.size()) {
		if (x >= a)
			ans = min(ans, x);
		return;
	}
	dfs(k + 1, x *v[k]);
	dfs(k + 1, x);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int cc, t;
	scanf("%d%d", &cc, &t);
	while (t--) {
		scanf("%llu%llu", &a, &b);
		if (a > b)
			swap(a, b);
		c = b - a;
		if (c == 0) {
			printf("%llu\n", a);
		} else if (c == 1) {
			d = a * b;
			printf("%llu\n", d);
		} else {
			if (a >= c) {
//				d = ceil(a / c);
				d = a / c;
				if (a % c != 0)
					d++;
//				e = ceil(b / c);
				e = b / c;
				if (b % c != 0)
					e++;
				f = d * e * c;
				printf("%llu\n", f);
			} else {
				v.clear();
				ans = c;
				for (int i = 2; i <= sqrt(c); i++) {
					while (c % i == 0 && c != 0) {
						v.push_back(i);
						c = c / (i * 1ull);
					}
				}
				if (c != 0)
					v.push_back(c);
				dfs(0, 1);
				c = ans;
//				e = ceil(b / c);
				e = b / c;
				if (b % c != 0)
					e++;
				f = c * e;
				printf("%llu\n", f);
			}
		}
	}
	return 0;
}
