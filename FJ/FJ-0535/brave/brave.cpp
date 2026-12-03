#include <bits/stdc++.h>

const int maxn = 500005;
int c, t, n, q;
long long a[maxn], x[maxn], sa[maxn];

int bsx(long long z) {
	if(z < x[1]) return 0;
	if(z >= x[n]) return n;
	int l = 1, r = n-1, mid, ans;
	while(l <= r) {
		mid = (l + r) / 2;
		if(z >= x[mid]) {
			ans = mid, l = mid + 1;
		}
		else {
			r = mid - 1;
		}
	}
	return ans;
}

int bsx2(long long z) {
	if(z <= x[1]) return 1;
	if(z > x[n]) return n+1;
	int l = 2, r = n, mid, ans;
	while(l <= r) {
		mid = (l + r) / 2;
		if(z <= x[mid]) {
			ans = mid, r = mid - 1;
		}
		else {
			l = mid + 1;
		}
	}
	return ans;
}

void solve1() {
	std::cin >> n >> q;
	for(int i = 1; i <= n; ++i) std::cin >> a[i];
	for(int i = 1; i <= n; ++i) std::cin >> x[i];
	while(q--) {
		long long b, y, r;
		std::cin >> b >> y >> r;
		int l = bsx(y), k = l + 1;
		int d = 1; // 0 -> -
		while(1) {
			if(r <= 0 || a[k] > b && a[l] > b || l == 0 && k == n+1
			 || l == 0 && d == 0 || k == n+1 && d == 1) {
				break;
			}
			if(d == 1) {
				if(r < x[k] - y) {
					y += r, r = 0;
				}
				else if(a[k] <= b) {
					r -= x[k] - y, y = x[k], b += a[k], ++k;
				}
				else {
					r -= x[k] - y, y = x[k], d = 0;
				}
			}
			else {
				if(r < y - x[l]) {
					y -= r, r = 0;
				}
				else if(a[l] <= b) {
					r -= y - x[l], y = x[l], b += a[l], --l;
				}
				else {
					r -= y - x[l], y = x[l], d = 1;
				}
			}
		} 
		std::cout << b << ' ';
	}
	std::cout << '\n';
}

void solve2() {
	std::cin >> n >> q;
	for(int i = 1; i <= n; ++i) std::cin >> a[i];
	for(int i = 1; i <= n; ++i) std::cin >> x[i];
	for(int i = 1; i <= n; ++i) {
		sa[i] = sa[i-1] + a[i];
	}
	while(q--) {
		long long b, y, r;
		std::cin >> b >> y >> r;
		int l = bsx(y), k = l + 1;
		int d = 1; // 0 -> -
		while(1) {
			if(r <= 0 || a[k] > b && a[l] > b || l == 0 && k == n+1
			 || l == 0 && d == 0 || k == n+1 && d == 1) {
				break;
			}
			if(b >= 30) {
				int ind;
				if(d) {
					ind = bsx(y + r);
					if(y+r < x[k]) break;
					b += sa[std::min(n, ind)] - sa[k-1];
				}
				else {
					ind = bsx2(y - r);
					if(y-r > x[l]) break;
					b += sa[l] - sa[std::max(0, ind-1)];
				}
				break;
			}
			if(d == 1) {
				if(r < x[k] - y) {
					y += r, r = 0;
				}
				else if(a[k] <= b) {
					r -= x[k] - y, y = x[k], b += a[k], ++k;
				}
				else {
					r -= x[k] - y, y = x[k], d = 0;
				}
			}
			else {
				if(r < y - x[l]) {
					y -= r, r = 0;
				}
				else if(a[l] <= b) {
					r -= y - x[l], y = x[l], b += a[l], --l;
				}
				else {
					r -= y - x[l], y = x[l], d = 1;
				}
			}
		} 
		std::cout << b << ' ';
	}
	std::cout << '\n';
}

long long mb[maxn];

int bsmb(long long z) {
	if(z < mb[1]) return 0;
	int l = 1, r = n, mid, ans;
	while(l <= r) {
		mid = (l + r) / 2;
		if(z >= mb[mid]) {
			ans = mid, l = mid + 1;
		}
		else {
			r = mid - 1;
		}
	}
	return ans;
}

void solve3() {
	std::cin >> n >> q;
	for(int i = 1; i <= n; ++i) std::cin >> a[i];
	for(int i = 1; i <= n; ++i) std::cin >> x[i];
	for(int i = 1; i <= n; ++i) {
		sa[i] = sa[i-1] + a[i];
	}
	for(int i = 1; i <= n; ++i) {
		mb[i] = std::max(0ll, a[i] - sa[i-1]);
		mb[i] = std::max(mb[i-1], mb[i]);
	}
	while(q--) {
		long long b, y, r;
		std::cin >> b >> y >> r;
		int l1 = bsmb(b), l2 = bsx(y + r);
		std::cout << b + sa[std::min(l1, l2)] << ' ';
	}
	std::cout << '\n';
}

void solve() {
	if(c == 3 || 10 <= c && c <= 12) solve2();
	else if(15 <= c && c <= 17) solve3();
	else if(c < 10) solve1();
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	std::cin >> c >> t;
	while(t--) solve();
	return 0;
}
