/*
我声称有效的反弹至多 log 次
模拟每次操作，二分找到每次最多到哪里
如果被锁了或打完了，直接退出
正方向：j = i...k 满足 b + (s[j - 1] - s[i - 1]) >= a[j]  <=>  b - s[i - 1] >= a[j] - s[j - 1]
负方向：j = k...i 满足 b + (s[i] - s[j]) >= a[j]  <=>  b + s[i] >= a[j] + s[j]
维护 a[j] - s[j - 1] 区间最大值
*/
#include <bits/stdc++.h>

using namespace std;

const int N = 5e5 + 10;
int n, q;
long long a[N], x[N], s[N], f[N][20], g[N][20];
long long get(int l, int r, long long f[][20]) {
	int k = __lg(r - l + 1);
	return max(f[l][k], f[r - (1 << k) + 1][k]);
}
long long work(long long b, int now, long long se) {
	int st = now - 1, ed = now, flag = 1, dir = 0;
	while (1) {
		// cerr << "###  " << st << " " << ed << " " << flag << " " << se << "\n";
		dir ^= 1;
		if (dir) { // 在 ed 还没打 ed
			int l = ed, r = n, best = ed - 1;
			while (l <= r) {
				int mid = (l + r) >> 1;
				// cerr << "check  " << ed << " " << mid << "  " << b - s[ed - 1] << " " << get(ed, mid, f) << " " << x[mid] - x[ed] << " " << se << "\n";
				if (b - s[ed - 1] >= get(ed, mid, f) && x[mid] - x[ed] <= se) best = mid, l = mid + 1;
				else r = mid - 1;
			}
			// cout << "best " << best << "   " << x[best] - x[ed] << " " << se << "\n";
			if (!flag && best == ed - 1) return b;
			if (best == ed - 1) { se -= (x[ed] - x[st]), flag = 0; continue; }
			flag = 1;
			b += (s[best] - s[ed - 1]), se -= (x[best] - x[ed]);
			if (best == n) return b;
			se -= (x[best + 1] - x[best]) + (x[best + 1] - x[st]), ed = best + 1;
			// cerr << "-----  " << se << "\n";
			if (se < 0) return b;
		} else {
			if (st == 0) return b;
			int l = 1, r = st, best = st + 1;
			while (l <= r) {
				int mid = (l + r) >> 1;
				// cerr << "00check  " << mid << " " << st << "  " << b + s[st] << " " << get(mid, st, g) << " " << x[st] - x[mid] << " " << se << "\n";
				if (b + s[st] >= get(mid, st, g) && x[st] - x[mid] <= se) best = mid, r = mid - 1;
				else l = mid + 1;
			}
			// cout << "00best " << best << "   " << x[st] - x[best] << " " << se << "\n";
			if (!flag && best == st + 1) return b;
			if (best == st + 1) { se -= (x[ed] - x[st]), flag = 0; continue; }
			flag = 1;
			b += (s[st] - s[best - 1]), se -= (x[st] - x[best]);
			if (best == 1) return b;
			se -= (x[best] - x[best - 1]) + (x[ed] - x[best - 1]), st = best - 1;
			if (se < 0) return b;
		}
	}
	// cerr << "No return!!!" << "\n";
	return -1;
}
void solve(int cid) {
	cin >> n >> q;
	for (int i = 1;i <= n;i++) cin >> a[i];
	for (int i = 1;i <= n;i++) cin >> x[i];
	for (int i = 1;i <= n;i++) s[i] = s[i - 1] + a[i];
	for (int i = 1;i <= n;i++) f[i][0] = a[i] - s[i - 1], g[i][0] = a[i] + s[i];
	for (int j = 1;j <= __lg(n);j++)
		for (int i = 1;i + (1 << j) - 1 <= n;i++)
			f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]), 
			g[i][j] = max(g[i][j - 1], g[i + (1 << (j - 1))][j - 1]);
	// if (cid == 49981) {
	// 	cerr << n << " " << q << "\n";
	// 	for (int i = 1;i <= n;i++)
	// 		cerr << a[i] << " \n"[i == n];
	// 	for (int i = 1;i <= n;i++)
	// 		cerr << x[i] << " \n"[i == n];
	// }
	while (q--) {
		long long b, y, r; cin >> b >> y >> r;
		// if (cid == 49981) cerr << b << " " << y << " " << r << "\n";
		int p = lower_bound(x + 1, x + 1 + n, y) - x;
		long long ans;
		if (p == n + 1) ans = b;
		r -= (x[p] - y);
		if (r < 0) ans = b;
		if (p != n + 1 && r >= 0) ans = work(b, p, r);
		cout << ans << (!q ? "\n" : " ");
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);

	int c, T; cin >> c >> T;
	for (int i = 1;i <= T;i++) solve(i);

	return 0;
}
