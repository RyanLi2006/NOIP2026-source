#include <bits/stdc++.h>

using ll = long long;
using pii = std::pair<int, int>;
using pll = std::pair<ll, ll>;

void solve() {
	int n, Q;
	std::cin >> n >> Q;
	
	std::vector<int> a(n + 1);
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i];
	}
	std::vector<int> x(n + 1);
	for (int i = 1; i <= n; i++) {
		std::cin >> x[i];
	}
	
	std::vector<ll> q(n + 1);
	for (int i = 1; i <= n; i++) {
		q[i] = q[i - 1] + a[i];
	}
	int k = std::__lg(n) + 1;
	std::vector<std::vector<ll>> str(k + 1), stl(k + 1);
	for (int i = 0; i <= k; i++) {
		str[i].resize(n + 1);
		stl[i].resize(n + 1);
	}
	for (int i = 1; i <= n; i++) {
		str[0][i] = a[i] - q[i - 1];
		stl[0][i] = a[i] + q[i];
	}
	for (int i = 1; i <= k; i++) {
		for (int j = 1; j + (1 << i) - 1 <= n; j++) {
			str[i][j] = std::max(str[i - 1][j], str[i - 1][j + (1 << (i - 1))]);
			stl[i][j] = std::max(stl[i - 1][j], stl[i - 1][j + (1 << (i - 1))]);
		}
	}
	
	auto queryr = [&](int l, int r) -> ll {
		int k = std::__lg(r - l + 1);
		return std::max(str[k][l], str[k][r - (1 << k) + 1]);
	};
	
	auto queryl = [&](int l, int r) -> ll {
		int k = std::__lg(r - l + 1);
		return std::max(stl[k][l], stl[k][r - (1 << k) + 1]);
	};
	
	auto calc = [&](int y) -> int {
		int l = 1, r = n, res = n + 1;
		while (l <= r) {
			int mid = (l + r) / 2;
			if (y < x[mid]) {
				res = mid, r = mid - 1;
			} else {
				l = mid + 1;
			}
		}
		return res;
	};
	
	auto getr = [&](int pos, ll s, ll lst) -> int {
		int l = pos + 1, r = n, res = pos;
		while (l <= r) {
			int mid = (l + r) / 2;
			if (x[mid] - x[pos] <= lst && s - q[pos] >= queryr(pos + 1, mid)) {
				res = mid, l = mid + 1; 
			} else {
				r = mid - 1;
			} 
		}
		return res;
	};
	
	auto getl = [&](int pos, ll s, ll lst) {
		int l = 1, r = pos - 1, res = pos;
		while (l <= r) {
			int mid = (l + r) / 2;
			if (x[pos] - x[mid] <= lst && s + q[pos - 1] >= queryl(mid, pos - 1)) {
				res = mid, r = mid - 1;
			} else {
				l = mid + 1;
			}
		}	
		return res;
	};
	
	while (Q--) {
		ll b, y, r;
		std::cin >> b >> y >> r;
		
		auto ans = [&]() -> ll {
			int pos = calc(y);
			if (pos == n + 1) return b;
			
			int pre = pos - 1, nxt = pos, op = 1;
			r -= x[nxt] - y, y = x[nxt];
			if (r < 0 || a[nxt] > b) {
				if (pre == 0) return b;
				op = -1;
				r -= y - x[pre], y = x[pre];
				if (r < 0 || a[pre] > b) return b;
				
				b += a[pre], pre--;
			} else {
				b += a[nxt], nxt++;
			}
			 
			int cnt = 0; 
			while (true) {
				if (op == 1) {
					if (nxt == n + 1) return b;
					
					r -= x[nxt - 1] - y, y = x[nxt - 1];
					if (r < 0) return b;
					
					int tnxt = getr(nxt - 1, b, r);
					b += q[tnxt] - q[nxt - 1];
					
					if (tnxt == n) return b;
					r -= x[tnxt + 1] - y, y = x[tnxt + 1];
					cnt = (tnxt + 1 == nxt) ? cnt + 1 : 0;
					nxt = tnxt + 1;
				} else {
					if (pre == 0) return b;
					
					r -= y - x[pre + 1], y = x[pre + 1];
					if (r < 0) return b;
					
					int tpre = getl(pre + 1, b, r);	
					b += q[pre] - q[tpre - 1];
					
					if (tpre == 1) return b;
					r -= y - x[tpre - 1], y = x[tpre - 1];
					cnt = (tpre - 1 == pre) ? cnt + 1 : 0;
					pre = tpre - 1;
				}
				if (cnt == 2) return b;
				op = -op;
			}
			
			return b;
		};
		
		std::cout << ans() << (Q ? " " : "\n");
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c, t;
	std::cin >> c >> t;
	while (t--) solve(); 
	return 0;
}
