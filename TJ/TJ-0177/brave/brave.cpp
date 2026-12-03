#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for(int i = l; i <= r; ++i)
#define per(i, r, l) for(int i = r; i >= l; --i)
using namespace std;
const int N = 5e5 + 5;
int n, q, a[N], x[N], lst[N], nxt[N], pre[N];
void solve(const int &cas) {
	cin >> n >> q;
	int mx = 0;
	rep(i, 1, n) cin >> a[i], mx = max(mx, a[i]);
	rep(i, 1, n) cin >> x[i], lst[i] = i - 1, nxt[i] = i + 1;
	a[0] = a[n + 1] = 0;
	x[0] = -1e18, x[n + 1] = 1e18;
	pre[0] = 0;
	rep(i, 1, n + 1) pre[i] = pre[i - 1] + a[i];
	rep(o, 1, q) {
		vector<int> v;
		v.clear();
		int b, y, t;
		cin >> b >> y >> t;
		if (y > x[n]) {
			cout << b << ' ';
			goto hell;
		}
		else {
			int l = 1, r = n;
			while (l < r) {
				int mid = l + r >> 1;
				if (x[mid] >= y) r = mid;
				else l = mid + 1;
			}
			int now = l;
			if (x[now] - y > t) {
				cout << b << ' ';
				goto hell;
			}
			else {
				int op = 1;
				t -= x[now] - y;
				while (t >= 0) {
					int flg = 0;
					if (a[now] > b) {
						op = -op;
						if (op == 1) {
							if (nxt[now] == n + 1) {
								cout << b << ' ';
								goto hell;
							}
							if (a[nxt[now]] > b) {
								cout << b << ' ';
								goto hell;
							}
						}
						else {
							if (lst[now] == 0) {
								cout << b << ' ';
								goto hell;
							}
							if (a[lst[now]] > b) {
								cout << b << ' ';
								goto hell;
							}
						}
					}
					else {
						b += a[now];
						flg = 1;
						if (b >= mx) {
							if (op == 1) {
								if (nxt[now] == n + 1) {
									cout << b << ' ';
									goto hell;
								}
								l = nxt[now], r = n + 1;
								if (t < x[nxt[now]] - x[now]) {
									cout << b << ' ';
									goto hell;
								}
								while (l < r) {
									int mid = l + r + 1 >> 1;
									if (x[mid] - x[now] <= t) l = mid;
									else r = mid - 1;
								}
								b += pre[l] - pre[nxt[now] - 1];
							}
							else {
								if (lst[now] == 0) {
									cout << b << ' ';
									goto hell;
								}
								l = 0, r = lst[now];
								if (t < x[now] - x[lst[now]]) {
									cout << b << ' ';
									goto hell;
								}
								while (l < r) {
									int mid = l + r >> 1;
									if (x[now] - x[mid] <= t) r = mid;
									else l = mid + 1;
								}
								b += pre[lst[now]] - pre[l - 1];
							}
							cout << b << ' ';
							goto hell;
						}
						flg = 1;
					}
					if (op == 1) {
						int nxtn = nxt[now];
						if (nxtn == n + 1) {
							cout << b << ' ';
							goto hell;
						}
						if (t < x[nxtn] - x[now]) {
							cout << b << ' ';
							goto hell;
						}
						t -= x[nxtn] - x[now];
						if (flg) {
						v.push_back(lst[now]);
//						v.push_back(now);
						v.push_back(nxt[now]);
						nxt[lst[now]] = nxt[now];
						lst[nxt[now]] = lst[now];
					}
						now = nxtn;
//					}
					}
					else {
						int nxtn = lst[now];
						if (nxtn == 0) {
							cout << b << ' ';
							goto hell;
						}
						if (t < x[now] - x[nxtn]) {
							cout << b << ' ';
							goto hell;
						}
						t -= x[now] - x[nxtn]; 
						if (flg) {
						v.push_back(lst[now]);
//						v.push_back(now);
						v.push_back(nxt[now]);
						nxt[lst[now]] = nxt[now];
						lst[nxt[now]] = lst[now];
					}
						now = nxtn;
//					}
					}
				}
			}
		}
		cout << b << ' ';
		hell:;
		for (auto x : v) lst[x] = x - 1, nxt[x] = x + 1;
		v.clear();
	}
	rep(i, 1, n + 1) a[i] = x[i] = lst[i] = nxt[i] = pre[i] = 0;
	cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T;
	cin >> c >> T;
	rep(i, 1, T) solve(i);
	return 0;
}
/*
12:40
0 1
6 6
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
17 -787094069 113
28 -787094111 468
16 -787094038 114
23 -787094121 380
10 -787094036 918
8 -787094054 659

zhao chu cuo wu yang li le !!
ying shu chu 
34 107 16 102 10 25
wo shu chu
34 107 16 102 10 13 

*/
