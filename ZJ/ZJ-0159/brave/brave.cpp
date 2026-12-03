#include <bits/stdc++.h>

int _c;

namespace Qwarth {

using i64 = long long;

const int N = 500007;

int n, q;
i64 m1[N], m2[N], s1[N], s2[N], sx1[N], sx2[N];

struct node {
	i64 s, x;
} a[N];

int F(int x) {
	int lo = 1, hi = n, res = -1;
	while (lo <= hi) {
		int mid = (lo + hi) >> 1;
		if (a[mid].x > x) {
			res = mid;
			hi = mid - 1;
		} else {
			lo = mid + 1;
		}
	}
	return res;
}

int FS1(int cur, i64 r) {
	int lo = 1, hi = cur, res = cur;
	while (lo <= hi) {
		int mid = (lo + hi) >> 1;
		if (sx2[mid] - sx2[cur] <= r) {
			res = mid;
			hi = mid - 1;
		} else {
			lo = mid + 1;
		}
	}
	return res;
}

int FS2(int cur, i64 r) {
	int lo = cur, hi = n, res = cur;
	while (lo <= hi) {
		int mid = (lo + hi) >> 1;
		if (sx1[mid] - sx1[cur] <= r) {
			res = mid;
			lo = mid + 1;
		} else {
			hi = mid - 1;
		}
	}
	return res;
}

void main() {
	std::cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i].s;
	}
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i].x;
	}
	m1[0] = m2[n + 1] = s1[0] = s2[n + 1] = sx1[1] = sx2[n] = 0;
	for (int i = 1; i <= n; ++i) {
		m1[i] = std::max(m1[i - 1], a[i].s);
		s1[i] = s1[i - 1] + a[i].s;
	}
	for (int i = n; i; --i) {
		m2[i] = std::max(m2[i + 1], a[i].s);
		s2[i] = s2[i + 1] + a[i].s;
	}
	for (int i = 2; i <= n; ++i) {
		sx1[i] = sx1[i - 1] + (a[i].x - a[i - 1].x);
	}
	for (int i = n - 1; i; --i) {
		sx2[i] = sx2[i + 1] + (a[i + 1].x - a[i].x);
	}
	while (q--) {
		i64 b, y, r;
		std::cin >> b >> y >> r;
		int cur = F(y), fx = 1, nxt = cur, pre = cur - 1;
		if (cur == -1 || r < a[cur].x - y) {
			std::cout << b << " \n"[!q];
			continue;
		}
		r -= a[cur].x - y;
		if (b >= a[cur].s) {
			b += a[cur].s;
			++nxt;
		} else {
			fx ^= 1;
		}
		int fg = 0;
		while (r && fg < 2) {
//			std::cout << "? " << cur << ' ' << nxt << ' ' << pre << '\n';
			if (fx) {
				if (nxt > n || r < a[nxt].x - a[cur].x) {
					break;
				}
				r -= a[nxt].x - a[cur].x;
				cur = nxt;
				if (b >= a[cur].s) {
					b += a[cur].s;
					++nxt, fg = 0;
					if (b >= m2[nxt]) {
						int fd = FS2(cur, r);
						b += s1[fd] - s1[cur];
						break;
					}
				} else {
					fx ^= 1;
					++fg;
				}
			} else {
				if (pre < 1 || r < a[cur].x - a[pre].x) {
					break;
				}
				r -= a[cur].x - a[pre].x;
				cur = pre;
				if (b >= a[cur].s) {
					b += a[cur].s;
					--pre, fg = 0;
					if (b >= m1[pre]) {
						int fd = FS1(cur, r);
						b += s2[fd] - s2[cur];
						break;
					}
				} else {
					fx ^= 1;
					++fg;
				}
			}
		}
		std::cout << b << " \n"[!q];
	}
}
}  // namespace Qwarth

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int _T = 1;
	std::cin >> _c >> _T;
	while (_T--) {
		Qwarth::main();
	}
	return 0;
}
