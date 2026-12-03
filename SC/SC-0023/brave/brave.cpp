#include <bits/stdc++.h>

using ll = long long;

const int N = 5e5 + 5;
const int LG = 19;

int n, q;
ll a[N], x[N], pre[N], suf[N];
ll f[LG][N], g[LG][N];

void solve() {
	std::cin >> n >> q;
	for (int i = 1; i <= n; i ++) std::cin >> a[i];
	for (int i = 1; i <= n; i ++) std::cin >> x[i];
	for (int i = 1; i <= n; i ++) pre[i] = pre[i - 1] + a[i];
	for (int i = n; i >= 0; i --) suf[i] = suf[i + 1] + a[i];
	
	for (int i = 0; i <= n; i ++) {
		f[0][i] = a[i + 1] - pre[i];
	}
	for (int i = 1; i <= n + 1; i ++) {
		g[0][i] = a[i - 1] - suf[i];
	}
	
	for (int j = 1; j < LG; j ++) {
		for (int i = 0; i + (1 << j) - 1 <= n; i ++) {
			f[j][i] = std::max(f[j - 1][i], f[j - 1][i + (1 << (j - 1))]);
		}
	}
	for (int j = 1; j < LG; j ++) {
		for (int i = n + 1; i - (1 << j) + 1 >= 1; i --) {
			g[j][i] = std::max(g[j - 1][i], g[j - 1][i - (1 << (j - 1))]);
		}
	}
	
	while (q --) {
		ll b, y, t;
		std::cin >> b >> y >> t;
		
		int l = std::upper_bound(x + 1, x + n + 1, y) - x;
		int r = l - 1;
		while (t > 0) {
			ll ob = b;
			{
				int p = r;
				for (int j = LG - 1; j >= 0; j --) 
					if (p + (1 << j) <= n && f[j][p] <= b - pre[r]) 
						p += 1 << j;
				
				int q = std::upper_bound(x + 1, x + n + 1, y + t) - x - 1;
				if (q <= p) {
					b += std::max(0ll, pre[q] - pre[r]);
					break;
				}
				
				b += pre[p] - pre[r];
				if (p == n) break;
				t -= x[p + 1] - y;
				y = x[p + 1], r = p;
			}
			{
				int p = l;
				for (int j = LG - 1; j >= 0; j --)
					if (p - (1 << j) >= 1 && g[j][p] <= b - suf[l])
						p -= 1 << j;
				
				int q = std::lower_bound(x + 1, x + n + 1, y - t) - x;
				if (q >= p) {
					b += std::max(0ll, suf[q] - suf[l]);
					break;
				}
				
				b += suf[p] - suf[l];
				if (p == 1) break;
				t -= y - x[p - 1];
				y = x[p - 1], l = p;
			}
			if (b == ob) break;
		}
		
		std::cout << b << ' ';
	}
	std::cout << '\n';

	for (int i = 0; i <= n; i ++) pre[i] = suf[i] = a[i] = 0;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	std::cout.tie(0);
	
	int c, t;
	std::cin >> c >> t;
	while (t --) solve();
	return 0;
}