#include <bits/stdc++.h>
const int maxn = 5e5 + 10;
int c, t;
int n, q;
int a[maxn], x[maxn], b[maxn], y[maxn];
long long r[maxn];
long long compute(int iniv, int inix, long long t) {
	int direction = 1;
	int r = std::lower_bound(x + 1, x + n + 1, inix) - x;
	int l = r - 1;//可能越界 
	int now = inix;
	//注意l, r都是x数组的下标 不是实际值 
	long long gongjiv = iniv;
	int lstl = l, lstr = r;
	int cnt = 0;
	while (t >= 0) {
		cnt++;
		if (direction) {
			//正向走
			if (r == n + 1)
				break;
			while ((r <= n) && (gongjiv >= a[r]) && (t >= (x[r] - now))) {
				gongjiv += a[r];
				t -= (x[r] - now);
				now = x[r];
				r++;
			}
			if (r == n + 1)
				break;
			t -= (x[r] - now);
			now = x[r];
			if ((r <= n) && (gongjiv < a[r])){
				direction = 0;
			}
		}  else {
			if (l == 0)
				break;
			while ((l >= 1) && (gongjiv >= a[l]) && (t >= (now - x[l]))) {
				gongjiv += a[l];
				t -= now - x[l];
				now = x[l];
				l--;
			}
			if (l == 0)
				break;
			t -= now - x[l];
			now = x[l];
			if ((l >= 1) && (gongjiv < a[l])) {
				direction = 1;
			}
		}
		
		if ((cnt > 1) && (l == lstl) && (r == lstr))
			break;//一直在循环 
	
		lstr = r, lstl = l;
	} 
	return gongjiv;
}
void solve() {
	std::cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i];
	}
	for (int i = 1; i <= n; i++) {
		std::cin >> x[i];
	}
	for (int i = 1; i <= q; i++) {
		std::cin >> b[i] >> y[i] >> r[i];
		std::cout << compute(b[i], y[i], r[i]);
		if (i != q)
			std::cout << ' ';
	}
	std::cout << "\n";
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	std::cin >> c >> t;
	while (t--) {
		solve();
	}
} 
