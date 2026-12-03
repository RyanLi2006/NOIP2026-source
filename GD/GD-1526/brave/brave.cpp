#include <bits/stdc++.h>
#define int long long
//#define endl '\n'
#define lowbit(x) (x & -x)
using namespace std;

const int N = 6e5 + 5;

int c, t, n, q, a[N], x[N], tmp[N];

//int ask(int l, int r) {
//	int len = lg2[r - l + 1];
////	cout << "debug " << l << ' ' << r << ' ' << len << ' ' << max(f[l][len], f[r - (1 << len) + 1][len]) << endl;
//	return max(f[l][len], f[r - (1 << len) + 1][len]);
//}
//
//void update(int i, int val) {
//	while(i <= n) {
//		bit[i] += val;
//		i += lowbit(i);
//	} 
//}
//
//int query(int i) {
//	int res = 0;
//	while(i) {
//		res += bit[i];
//		i -= lowbit(i);
//	}
//	return res;
//}

void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for(int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	for(int i = 1; i <= q; i++) {
		for(int i = 1; i <= n; i++) {
			tmp[i] = a[i];
		}
		int b, y, r;
		cin >> b >> y >> r;
		if(y > x[n]) {
			cout << b << ' ';
			continue;
		}
		int tim = 0, op = 1;
		int pos = lower_bound(x + 1, x + n + 1, y) - x;
		if(x[pos] < y) pos++;
		tim += x[pos] - y;
		y = pos;
		if(b >= tmp[pos] && tim <= r) {
			b += tmp[pos];
			tmp[pos] = 0;
		}
		else op = -1;
		bool flag1 = 0, flag2 = 0;
		while(tim <= r) {
//			cout << "debug" << endl;
//			cout << t << ' ' << q << ' ' << y << ' ' << op << endl;
			if((y == n && op == 1) || (y == 1 && op == -1)) break;
			if(flag1 && flag2) break;
			if(op == 1) {
//				cout << "debug" << endl;
				for(int i = y + 1; i <= n; i++) {
					tim += x[i] - x[y];
					if(tim > r) break;
					y = i;
					if(tmp[i] > b) {
						flag1 = 1;
						op = -1;
						break;
					}
					else {
						flag1 = 0;
						b += tmp[i];
						tmp[i] = 0;
					}
				}
			}
			else {
				for(int i = y - 1; i >= 1; i--) {
					tim += x[y] - x[i];
					if(tim > r) break;
					y = i;
					if(tmp[i] > b) {
						flag2 = 1;
						op = 1;
						break;
					}
					else {
						flag2 = 0;
						b += tmp[i];
						tmp[i] = 0;
					}
				}
			}
		}
		cout << b << ' ';
	}
	cout << endl;
}

int sum[N], ans1[N], ans2[N];

void solve2() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	int s = a[1] * 2, cnt = 1;
	ans1[1] = a[1];
	ans2[1] = 1;
	for(int i = 2; i <= n; i++) {
		if(s >= a[i]) {
			ans2[cnt]++;
			s += a[i];
		}
		else {
			cnt++;
			ans1[cnt] = a[i] - s + ans1[cnt - 1];
			ans2[cnt] = ans2[cnt - 1] + 1;
			s = a[i] * 2;
		}
	}
//	cout << ans1[cnt] << ' ' << ans2[cnt] << endl;
	ans1[cnt + 1] = ans1[cnt];
	ans2[cnt + 1] = ans2[cnt];
//	return;
	for(int i = 1; i <= n; i++) cin >> x[i];
	while(q--) {
		int b, y, r;
		cin >> b >> y >> r;
		if(x[1] - y > r || a[1] > b) {
			cout << b << ' ';
			continue;
		}
		int pos = lower_bound(ans1 + 1, ans1 + cnt + 1, b) - ans1;
		if(ans1[pos] > b) pos--;
		int tot = ans2[pos];
//		cout << ans1[pos] << ' ' << b << endl;
		
		int l = 1, right = tot, res = 1;
		while(l <= right) {
			int mid = (l + right) >> 1;
			if(x[mid] - y <= r) {
				res = mid;
				l = mid + 1;
			}
			else right = mid - 1;
		}
//		cout << "debug " << res << endl;
		cout << b + sum[res] << ' ';
	}
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 -1 2
*/

signed main() {//48pts
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		if(c <= 9) solve();
		else solve2();
	}
	return 0;
}
