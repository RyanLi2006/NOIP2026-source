#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5e5 + 5;
int n, q, sum[N], tx[N], ned[N], nxt[N], lst[N];

struct node {
	int val, x;
} a[N], tmp[N];

//inline int find(int x) {
//	int l = 1, r = n, mid, res = n;
//	while(l <= r) {
//		mid = (l + r) >> 1;
//		if(tmp[mid].val <= x) { 
//			res = tmp[mid].x;
//			l = mid + 1;
//		}
//		else {
//			r = mid - 1;
//		}
//	}
//	return res;
//}

inline void init() {
	for(int i = 1; i <= n; ++i) {
		sum[i] = tx[i] = ned[i] = nxt[i] = lst[i] = 0;
		a[i] = tmp[i] = {0, 0};
	}
}

void solve() {
	init();
	
	cin >> n >> q;
	for(int i = 1; i <= n; ++i) {
		cin >> a[i].val;
		sum[i] = sum[i - 1] + a[i].val;
	}
	for(int i = 1; i <= n; ++i) {
		cin >> a[i].x;
		tx[i] = a[i].x;
	}
	
	ned[n] = a[n].val;
	for(int i = n - 1; i >= 0; --i) {
		ned[i] = a[i].val;
		ned[i + 1] -= a[i].val;
	}
	lst[1] = 0;
	nxt[n] = n + 1;
	for(int i = n - 1; i > 0; --i) {
		nxt[i] = i + 1;
		if(a[i].val * 2 >= a[i + 1].val) {
			nxt[i] = nxt[i + 1];
		}
	}
	
	for(int i = 2; i <= n; ++i) {
		lst[i] = i - 1;
		if(a[i].val * 2 >= a[i - 1].val) {
			lst[i] = lst[i - 1];
		}
	}
	
//	cout << "#debug:\n";
//	
	for(int i = 1; i <= n; ++i) {
		tmp[i] = {ned[i], i};
//		cout << ned[i] << " ";
	}
//	
//	cout << '\n';
	
	sort(tmp + 1, tmp + n + 1, [](node A, node B) {
		return A.val < B.val;
	});
	
	while(q --) {
		int hurt, zb, Time, cur_l, cur_r;
		bool fx = 1;
		cin >> hurt >> zb >> Time;
//		cout << q << "asdfasdf";
		if(zb > tx[n]) {
			cout << hurt << " ";
			continue;
		}
//		if(zb <= a[1].x) {
//			int up = min(
//				find(hurt),
//				upper_bound(tx + 1, tx + n + 1, Time + zb) - tx - 1
//			);
//			cout << sum[up] + hurt << "\n";
//			continue;
//		}
		auto it = lower_bound(tx + 1, tx + n + 1, zb);
		cur_l = it - tx - 1;
		cur_r = it - tx;
		if(it == tx + n + 1) {
			cout << hurt << " ";
			continue;
		}
		while(Time > 0) {
			if(a[cur_r].val > hurt && a[cur_l].val > hurt) {
				break;
			}
			if(fx) {
				if(cur_r == n + 1) break;
				Time -= a[cur_r].x - zb;
				if(Time == 0) {
					hurt += a[cur_r].val * (hurt >= a[cur_r].val);
					break;
				}
				if(Time < 1) break;
				zb = a[cur_r].x;
				int i, t;
				for(i = cur_r; hurt >= a[i].val && i <= n; i = nxt[i]) {
					t = min(nxt[i], upper_bound(tx + 1, tx + n + 1, Time + zb) - tx);
					hurt += sum[t - 1] - sum[i - 1];
					Time -= a[t].x - zb;
					zb = tx[t];
					if(Time < 0) break;
				}
				if(i == n + 1) break;
				cur_r = i;
				fx = !fx;
			}
			else {
				if(cur_l == 0) break;
				Time -= zb - a[cur_l].x;
				if(Time == 0) {
					hurt += a[cur_l].val * (hurt >= a[cur_l].val);
					break;
				}
				if(Time < 1) break;
				zb = a[cur_l].x;
				int i, t;
				for(i = cur_l; hurt >= a[i].val && i; i = lst[i]) {
					t = max(lst[i], lower_bound(tx + 1, tx + n + 1, zb - Time) - tx - 1);
					hurt += sum[i] - sum[t];
					Time -= zb - a[t].x;
					zb = tx[t];
					if(Time < 0) break;
				}
				if(i == 0) break;
				cur_l = i;
				fx = !fx;
			}
		}
		cout << hurt << " ";
	}
	cout << "\n";
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0); cin.tie(0);
	
	int _, T; cin >> _ >> T;
	while(T --) solve();
	
	return 0;
}
/*
0 1
6 6
30 8 1 8 1 1
-6 -4 -2 0 2 4
7 -1 4
7 -1 5
7 -1 6
6 -1 1000
7 -1 1000
8 -1 1000

8 16 16 7 26 18
*/
