#include <bits/stdc++.h>

using i64 = long long;

constexpr int N = 5e5 + 5;

int c, T, n, q;
i64 x[N], a[N], pre[N], sx[N], ans[N];

struct Node { i64 b, y, t; int id; };
std::vector<Node> qs;
std::map<std::tuple<i64, i64, i64>, i64> mp;

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr), std::cout.tie(nullptr);

  std::freopen("brave.in", "r", stdin);
  std::freopen("brave.out", "w", stdout);

	std::cin >> c >> T; /* int cnt = 0; */
	while (T--) {
		// cnt++;
		std::cin >> n >> q;
		for (int i = 1; i <= n; i++) std::cin >> a[i], pre[i] = pre[i - 1] + a[i];
		for (int i = 1; i <= n; i++) std::cin >> x[i];
		x[0] = -(1e9 + 1), x[n + 1] = 1e9 + 1;
		qs.clear(); bool flag = true;
		for (int i = 1; i <= q; i++) {
			i64 b, y, t; std::cin >> b >> y >> t;
			qs.push_back({b, y, t, i});
			flag &= y < x[1];
		}
		std::cerr << flag << "\n";
		if (flag) {
			std::sort(qs.begin(), qs.end(), [&](auto a, auto b) -> bool {
				return a.b < b.b;
			});
			int ptr = 0;
			for (int i = 0; i < q; i++) {
				while (ptr + 1 <= n && qs[i].b + pre[ptr] >= a[ptr + 1]) ptr++;
				ans[qs[i].id] = qs[i].b + pre[ptr];
				int left = 1, right = n, pos = -1;
				while (left <= right) {
					int mid = (left + right) >> 1;
					if (x[mid] - qs[i].y <= qs[i].t) left = mid + 1, pos = mid;
					else right = mid - 1;
				}
				if (pos == -1) ans[qs[i].id] = qs[i].b;
				else ans[qs[i].id] = std::min(ans[qs[i].id], qs[i].b + pre[pos]);
			}
			for (int i = 1; i <= q; i++) std::cout << ans[i] << " ";
			std::cout << "\n"; continue;
		}
		mp.clear();
		for (auto&& [b, y, r, id] : qs) {
			if (mp.count({b, y, r})) { std::cout << mp[{b, y, r}] << " "; continue; }
			i64 _b = b, _y = y, _r = r;
			int left = 0, right = n + 1, pos = -1;
			while (left <= right) {
				int mid = (left + right) >> 1;
				if (x[mid] >= y) pos = mid, right = mid - 1;
				else left = mid + 1;
			}
			int al, ar;
			if (pos == n + 1 || x[pos] - y > r) {
				std::cout << b << " "; continue;
			} else if (a[pos] > b) {
				r -= x[pos] - y; r -= x[pos] - y;
				if (r <= 0) { std::cout << b << " "; continue; }
				if (pos == 1 || y - x[pos - 1] > r) { std::cout << b << " "; continue; }
				else if (a[pos - 1] > b) { std::cout << b << " "; continue; }
				else {
					r -= y - x[pos - 1], b += a[pos - 1], al = pos - 1, ar = pos - 1;
					while (al - 1 >= 1 && r - (x[al] - x[al - 1]) >= 0 && b >= a[al - 1])
						r -= (x[al] - x[al - 1]), al--, b += a[al];
					if (al == 1) { std::cout << b << " "; continue; }
					r -= x[ar] - x[al - 1] + x[al] - x[al - 1]; if (r <= 0) { std::cout << b << " "; continue; }
				}
			} else {
				al = pos, ar = pos;
				r -= x[pos] - y, b += a[pos];
			}
//		std::cout << "\nDEBUG: (INIT)" << al << " " << ar << "\n";
			while (r > 0) {
				int m_ar = ar, m_al = al;
				while (ar + 1 <= n && r - (x[ar + 1] - x[ar]) >= 0 && b >= a[ar + 1])
					r -= (x[ar + 1] - x[ar]), ar++, b += a[ar];
				if (ar == n) break;
				r -= x[ar + 1] - x[al] + x[ar + 1] - x[ar]; if (r <= 0) break;
				while (al - 1 >= 1 && r - (x[al] - x[al - 1]) >= 0 && b >= a[al - 1])
					r -= (x[al] - x[al - 1]), al--, b += a[al];
				if (al == 1) break;
				r -= x[ar] - x[al - 1] + x[al] - x[al - 1]; if (r <= 0) break;
				if (al == m_al && ar == m_ar) break;
			}
			mp[{_b, _y, _r}] = b;
//		std::cout << "\nDEBUG: " << al << " " << ar << "\n";
			std::cout << b << " ";
		}
		std::cout << "\n";
//	std::cerr << "TEST " << cnt << "\n";
	}
	
	return 0;
}
