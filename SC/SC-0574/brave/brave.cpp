#include <bits/stdc++.h>
#define int long long
#define inl_force __attribute__((always_inline)) inline
#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
using namespace std;
constexpr int N = 5e5 + 5;
int c, T, n, q, a[N], x[N], b[N], y[N], r[N], tmp[N], preS[N], tmp2[N], fa_left[N], fa_right[N];
inline int find_right(int x) {
	if (fa_right[x] == x)	return x;
	return (fa_right[x] = find_right(fa_right[x]));
}
inline int find_left(int x) {
	if (fa_left[x] == x)	return x;
	return (fa_left[x] = find_left(fa_left[x]));
}
inl_force int query(int b, int y, int r) {
	int now = 0;
	if (x[n] < y)	return b;
	rep(i, 1, n) {
		if (x[i] > y) {
			now = i;
			break;
		}
	}
	rep(i, 1, n)	fa_right[i] = i;
	rep(i, 1, n)	fa_left[i] = i;
	rep(i, 1, n)	tmp[i] = a[i];
	bool flag = false;
	int cur = 0;
	while (r > 0) {
		int diff = abs(y - x[now]);
		r -= diff;
//		cout << now << ' ' << b << '\n';
//		rep(i, 1, n)	cout << fa_right[i] << ' ';
//		cout << '\n';
//		rep(i, 1, n)	cout << fa_left[i] << ' ';
//		cout << '\n';
		if (r < 0)	break;
		if (cur >= 2)	break;
		if (b >= tmp[now]) {
			b += tmp[now]; cur = 0;
			tmp[now] = 9e18;
			if (now == n)	break;
			fa_right[now] = now + 1;
			fa_left[now] = now - 1; y = x[now];
			if (flag) {
				now = find_left(now);
				if (now == 0)	break;
			} else {
				now = find_right(now);
			}
		} else {
			flag ^= 1; ++cur;
			if (cur >= 2)	break;
			int fa = 0; y = x[now];
			if (flag) {
				fa = find_left(now);
				now = (fa == now ? find_left(fa - 1) : fa);
				if (now == 0)	break;
			} else {
				if (now == n)	break;
				fa = find_right(now);
				now = (fa == now ? find_right(fa + 1) : fa);
			}
		}
	}
	return b;
}
inl_force void solve() {
	cin >> n >> q;
	rep(i, 1, n)	cin >> a[i];
	rep(i, 1, n)	cin >> x[i];
	rep(i, 1, q)	cin >> b[i] >> y[i] >> r[i];
	rep(i, 1, q) {
		cout << query(b[i], y[i], r[i]);
		if (i < q)	cout << ' ';
	} cout << '\n';
	return ;
}
inl_force int search(int val, int tim, int Meow) {
	int l = 0, r = n, ans = 0;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (val >= tmp[mid] && tim >= tmp2[mid])	l = mid + 1, ans = mid;
		else	r = mid - 1;
	} return preS[ans];
}
inl_force void solve2() {
	cin >> n >> q;
	rep(i, 1, n)	cin >> a[i], preS[i] = preS[i - 1] + a[i];
	rep(i, 1, n)	cin >> x[i];
	rep(i, 1, q)	cin >> b[i] >> y[i] >> r[i];
	rep(i, 1, n) {
		tmp[i] = a[i] - preS[i - 1];
		tmp[i] = max(tmp[i], tmp[i - 1]);
		tmp2[i] = x[i] - x[1];
	}
	rep(i, 1, q) {
		cout << b[i] + search(b[i], r[i] - abs(x[1] - y[i]), i);
		if (i < q)	cout << ' ';
	}
	cout << '\n';
	return ;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio (false);
	cin. tie (nullptr);
	cout. tie (nullptr);
	cin >> c >> T;
	if (15 <= c && c <= 17) {
		while (T--)	solve2();
		return 0;
	}
	while (T--)	solve();
	return 0;
}
/*
0 1
6 3
13 30 7 24 4 19
-707134032 -707134029 -707134026 -707134023 -707134020 -707134017
6 -707134018 1000000000000000
19 -707134033 667834274612669
992571578 -707134016 239228168231675


answer:
10 116 992571578
*/
/*
0 1
6 1
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659
*/