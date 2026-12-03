#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while (!isdigit(ch)) {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (isdigit(ch)) {
		x = x * 10 + (ch - '0');
		ch = getchar();
	}
	return x * f;
}
int cc, tt;
int n, m;
vector<int> v, e;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cc = read(), tt = read();
	while (tt --) {
		n = read(), m = read();
		if (n > m) swap(n, m);
		if (n == m) { printf("%lld\n", n); continue; }
		int d = m - n;
		v.clear(), e.clear();
		if (d >= n) {
			for (int i = 1; i * i <= d; ++i)
				if (d % i == 0) {
					if (i * i == d) v.push_back(i);
					else { v.push_back(i), e.push_back(d / i); }
				}
			for (int i = e.size() - 1; ~i; --i)
				v.push_back(e[i]);
			int idx = lower_bound(v.begin(), v.end(), n) - v.begin();
			int d2 = v[idx];
			m += d2 - n, n = d2;
			printf("%lld\n", m * n / __gcd(m, n));
		} else {
			int x = (n - 1) / d + 1;
			int target = x * d;
			m += target - n, n = target;
			printf("%lld\n", m * n / __gcd(m, n));
		}
	}
	return 0;
}
