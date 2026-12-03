#include <bits/stdc++.h>

int _c;

namespace Qwarth {

using i64 = long long;

const int N = 5007;
const int mod = 1e9 + 7;

i64 n, p;
i64 ans;
i64 a[N], b[N];

i64 qpow(i64 x, i64 y) {
	i64 res = 1;
	x %= mod;
	while (y) {
		if (y & 1) {
			res = res * x % mod;
		}
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}

void calc() {
	i64 s = 0;
//	std::cout << "? ";
	for (int i = 1; i <= n; ++i) {
		s += b[i];
//		std::cout << b[i] << " \n"[i == n];
	}
	ans = (ans + qpow(p, s)) % mod;
}

bool vis[N];
int pl[N], c[N];

bool chk() {
	int tp = 0;
	for (int i = 0; i <= n; ++i) {
		vis[i] = 0;
	}
	for (int i = 1; i <= n; ++i) {
		vis[b[i]] = 1;
	}
	for (int i = 1; i <= n; ++i) {
		if (vis[i]) {
			pl[++tp] = i;
		}
	}
	do {
		for (int i = 1; i <= n; ++i) {
			c[i] = a[i];
		}
		bool can = 1;
		for (int i = 1; i <= n && can; ++i) {
			can &= b[i] == c[i];
		}
		if (can) {
			return 1;
		}
		for (int i = 1; i <= tp; ++i) {
			int l = 1, r = n;
			while (b[l] != pl[i]) {
				++l;
			}
			while (b[r] != pl[i]) {
				--r;
			}
			l = std::min(l, pl[i]);
			r = std::max(r, pl[i]);
			for (int j = l; j <= r; ++j) {
				c[j] = pl[i];
			}
			bool can = 1;
			for (int j = 1; j <= n && can; ++j) {
				can &= b[j] == c[j];
			}
			if (can) {
				return 1;
			}
		}
	} while (std::next_permutation(pl + 1, pl + tp + 1));
	return 0;
}

void dfs(int x) {
	if (x > n) {
		if (chk()) {
			calc();
		}
		return;
	}
	if (a[x] == 0) {
		b[x] = 0;
		dfs(x + 1);
	}
	for (int i = 1; i <= n; ++i) {
		b[x] = i;
		dfs(x + 1);
	}
}

void main() {
	std::cin >> n >> p;
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i];
	}
//	if (n <= 6) {
		ans = 0;
		dfs(1);
		std::cout << ans << '\n';
//	}
}
}  // namespace Qwarth

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int _T = 1;
	std::cin >> _c >> _T;
	while (_T--) {
		Qwarth::main();
	}
	return 0;
}
