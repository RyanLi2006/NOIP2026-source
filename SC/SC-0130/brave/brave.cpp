#include <iostream>
#include <algorithm>
#include <cstring>

using ll = long long;
constexpr int MAXN = 5e5 + 10;
constexpr int LOG = 20;
constexpr ll INF = 0x3f3f3f3f3f3f3f3f;

struct ST {
	int n, lg[MAXN];
	ll mx[MAXN][LOG];
	inline void operator()(int sz, ll* val) {
		n = sz;
		lg[1] = 0;
		mx[1][0] = val[1];
		for (int i = 2; i <= n; i++) {
			lg[i] = lg[i >> 1] + 1;
			mx[i][0] = val[i];
		}
		for (int j = 1; j <= LOG - 1; j++) {
			for (int i = 1; i + (1 << (j - 1)) <= n; i++) {
				mx[i][j] = std::max(mx[i][j - 1], mx[i + (1 << (j - 1))][j - 1]);
			}
		}
	}
	inline ll query(int l, int r) {
		int k = lg[r - l + 1];
		return std::max(mx[l][k], mx[r - (1 << k) + 1][k]);
	}
} st1, st2;


int a[MAXN], px[MAXN];
ll da[MAXN], pref[MAXN];
ll ra[MAXN], suff[MAXN];

inline void solve() {
	int n, q;
	std::cin >> n >> q;
	
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i];
		pref[i] = pref[i - 1] + a[i];
		da[i] = a[i] - pref[i - 1];
	}
	
	suff[n + 1] = 0;
	for (int i = n; i >= 1; i--) {
		suff[i] = suff[i + 1] + a[i];
		ra[i] = a[i] - suff[i + 1];
	}
	
	for (int i = 1; i <= n; i++) {
		std::cin >> px[i];
	}
	
	st1(n, da);
	st2(n, ra);
	
	for (int i = 1; i <= q; i++) {
		ll b, lim;
		int py;
		
		std::cin >> b >> py >> lim;
		
		int p = std::upper_bound(px + 1, px + 1 + n, py) - px - 1;
		
		ll br = b - pref[p];
		
		auto findr = [&](int idx) {
			int low = idx, high = n;
			int res = n + 1;
			while (low <= high) {
				int mid = (low + high) >> 1;
				if (st1.query(idx, mid) <= br) low = mid + 1;
				else high = mid - 1, res = mid;
			}
			return res;
		};
		
		int getR = findr(p + 1);
		if (px[std::min(n, getR)] - py > lim) {
			int far = std::upper_bound(px + 1, px + 1 + n, py + lim) - px - 1;
			ll diff = pref[far] - pref[p];
			std::cout << diff + b << " \n"[i == q];
			continue;
		}
		if (getR == n + 1) {
			ll diff = pref[n] - pref[p];
			std::cout << diff + b << " \n"[i == q];
			continue;
		}
		
		lim -= 2ll * (px[getR] - py);
		if (lim <= 0) {
			ll diff = pref[getR - 1] - pref[p];
			std::cout << diff + b << " \n"[i == q];
			continue;
		}
		
		b += pref[getR - 1] - pref[p];
		ll bl = b - suff[p + 1];
		
		auto findl = [&](int idx) {
			int low = 1, high = idx;
			int res = 0;
			while (low <= high) {
				int mid = (low + high) >> 1;
				if (st2.query(mid, idx) <= bl) high = mid - 1;
				else low = mid + 1, res = mid;
			}
			return res;
		};
		
		int getL = findl(p);
		if (py - px[std::max(1, getL)] > lim) {
			int far = std::lower_bound(px + 1, px + 1 + n, py - lim) - px;
			ll diff = pref[p] - pref[far - 1];
			std::cout << diff + b << " \n"[i == q];
			continue;
		}
		if (getR == 0) {
			ll diff = pref[p];
			std::cout << diff + b << " \n"[i == q];
			continue;
		}
		
		b += pref[p] - pref[getL];
		
		std::cout << b << " \n"[i == q];
	}
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, T;
	std::cin >> c >> T;
	
	while (T--) {
		solve();
	}
	
	return 0;
}