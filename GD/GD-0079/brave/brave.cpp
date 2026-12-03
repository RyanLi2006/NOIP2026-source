#include <bits/stdc++.h>

const int N = 5e5 + 17;
const long long inf = 1e18;

int n, q;
long long a[N], s[N], x[N];
long long stl[20][N], str[20][N];

void solve() {
	std::cin >> n >> q, n += 2;
	a[1] = 0, x[1] = -inf, a[n] = 0, x[n] = inf;
	for (int i = 2; i <= n - 1; ++i)
		std::cin >> a[i];
	for (int i = 2; i <= n - 1; ++i)
		std::cin >> x[i];
	
	for (int i = 1; i <= n; ++i)
		s[i] = s[i - 1] + a[i], str[0][i] = a[i] - s[i - 1], stl[0][i] = a[i] + s[i];
	for (int i = 1; i < 20; ++i)
		for (int j = 1; j + (1 << i) - 1 <= n; ++j) {
			stl[i][j] = std::max(stl[i - 1][j], stl[i - 1][j + (1 << (i - 1))]);
			str[i][j] = std::max(str[i - 1][j], str[i - 1][j + (1 << (i - 1))]);
		}
	
	long long e, u, t;
	for (int i = 1; i <= q; ++i) {
		std::cin >> e >> u >> t;
		int l = std::lower_bound(x + 1, x + n + 1, u) - x, r = l - 1;
		bool flg = false;
		long long ans = e;
		while (true) {
//			std::cout << i << ' ' << l << ' ' << r << ' ' << u << ' ' << e << ' ' << t << '\n';
			int v = r, bk;
			for (int j = 19; j >= 0; --j)
				if (v + (1 << j) <= n && str[j][v + 1] <= e - s[r])
					v += (1 << j);
//			std::cout << v << '\n';
			if (v == r && flg)
				break;
			bk = std::min(v + 1, n);
			flg = true;
			if (x[bk] - u > t) {
				r = std::max((int)(std::upper_bound(x + 1, x + n + 1, u + t) - x - 1), r);
				break;
			}
			t -= x[bk] - u, u = x[bk], e += s[v] - s[r], r = v;
			
			v = l;
			for (int j = 19; j >= 0; --j)
				if (v - (1 << j) >= 1 && stl[j][v - (1 << j)] <= e + s[l - 1])
					v -= 1 << j;
//			std::cout << v << '\n';
			if (v == l)
				break;
			bk = std::max(v - 1, 1);
			if (u - x[bk] > t) {
//				std::cout << u << ' ' << t << '\n';
				l = std::min(l, (int)(std::lower_bound(x + 1, x + n + 1, u - t) - x));
				break;
			}
			t -= u - x[bk], u = x[bk], e += s[l - 1] - s[v - 1], l = v;
		}
//		std::cout << l << ' ' << r << '\n';
		std::cout << (s[r] - s[l - 1] + ans) << (i == q ? '\n' : ' ');
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	std::cin.tie(0), std::cout.tie(0), std::ios::sync_with_stdio(false);
	
	int c, t;
	std::cin >> c >> t;
	for (int i = 1; i <= t; ++i) {
//		if (i == 54) {
//			std::cin >> n >> q;
//			std::cout << n << ' ' << q << '\n';
//			for (int j = 1; j <= n; ++j)
//				std::cin >> a[j], std::cout << (a[j]) << (j == n ? '\n' : ' ');
//			for (int j = 1; j <= n; ++j)
//				std::cin >> x[j], std::cout << (x[j]) << (j == n ? '\n' : ' ');
//			long long e, u, t;
//			for (int i = 1; i <= q; ++i)
//				std::cin >> e >> u >> t, std::cout << e << ' ' << u << ' ' << t << '\n';
//		}
		solve();
	
		
	}
		

	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
2 1 1 1 8 8
-6 -4 -2 0 2 4
2 1 2
2 1 3
2 1 4
1 1 1000
2 1 1000
3 1 1000

2 3 3 6 7 8

0 1
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000
*/
