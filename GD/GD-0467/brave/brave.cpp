#include <bits/stdc++.h>
using namespace std;
using LL = long long;
using ULL = unsigned long long;
constexpr int maxn = 5e5;
int n, q, cnt[maxn + 10];
int a[maxn + 10], x[maxn + 10];
int lst[maxn + 10], nxt[maxn + 10];
void solve1() {
	int T; cin >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 1; i <= n; ++i) cin >> x[i];
		LL b, r;
		int y;
		for (int t = 1; t <= q; ++t) {
			cin >> b >> y >> r;
			for (int i = 1; i <= n; ++i) 
				lst[i] = i-1, nxt[i] = i+1, cnt[i] = 0;
			nxt[n] = 0;
			int pos = lower_bound(x + 1, x + 1 + n, y) - x;
			if (pos == n + 1) {
				cout << b;
				if (t != q) cout << " ";
				continue;
			}
			if (r < x[pos] - y) {
				cout << b;
				if (t != q) cout << " ";
				continue;
			}
			int now = pos;
			++cnt[now];
			bool flag = false; // false ÓÒ±ß true ×ó±ß 
			r -= x[pos] - y;
			if (b >= a[now]) {
				b += a[now];
				if (nxt[now]) lst[nxt[now]] = lst[now];
				if (lst[now]) nxt[lst[now]] = nxt[now];
			} else flag ^= 1;
			while (r) {
				if (flag == false) {
					if (nxt[now] == 0 || r < x[nxt[now]] - x[now]) {
						r = 0;
						break;
					}
					r -= x[nxt[now]] - x[now];
					now = nxt[now];
					++cnt[now];
					if (cnt[now] > 2) {
						r = 0;
						break;
					}
					if (b >= a[now]) {
						b += a[now];
						if (nxt[now]) lst[nxt[now]] = lst[now];
						if (lst[now]) nxt[lst[now]] = nxt[now];
					} else {
						flag ^= 1;
					}
				} else {
					if (lst[now] == 0 || r < x[now] - x[lst[now]]) {
						r = 0;
						break;
					}
					r -= x[now] - x[lst[now]];
					now = lst[now];
					++cnt[now];
					if (cnt[now] > 2) {
						r = 0;
						break;
					}
					if (b >= a[now]) {
						b += a[now];
						if (nxt[now]) lst[nxt[now]] = lst[now];
						if (lst[now]) nxt[lst[now]] = nxt[now];
					} else {
						flag ^= 1;
					}
				}
			}
			cout << b;
			if (t != q) cout << " ";
		}
		cout << "\n";
	}
}
LL ycl[maxn + 10], sum[maxn + 10];
int bch1(int pos, LL dis) {
	if ((LL)x[1] - pos > dis) return 0;
	int l = 1, r = n;
	while (l < r) {
		int mid = (l + r + 1) >> 1;
		if ((LL)x[mid] - pos <= dis) l = mid;
		else r = mid - 1;
	}
	return l;
}
int bch2(LL b) {
	if (b < ycl[1]) return 0;
	int l = 1, r = n;
	while (l < r) {
		int mid = (l + r + 1) >> 1;
		if (b >= ycl[mid]) l = mid;
		else r = mid - 1;
	}
	return l;
}
void solve2() {
	int T; cin >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			sum[i] = (LL)a[i] + sum[i-1];
			ycl[i] = (LL)a[i] - sum[i-1];
		}
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
			if (i != 1) ycl[i] = max(ycl[i-1], ycl[i]); 
		}
		for (int t = 1; t <= q; ++t) {
			LL b, r;
			int y;
			cin >> b >> y >> r;
			int now1 = bch1(y, r);
			int now2 = bch2(b);
			cout << b + sum[min(now1, now2)];
			if (t != q) cout << " ";
		}
		cout << "\n";
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int c; cin >> c;
	if (c <= 9) solve1();
	else if (c >= 15 && c <= 17) solve2();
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
*/

