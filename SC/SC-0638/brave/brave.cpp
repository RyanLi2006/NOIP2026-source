#include <bits/stdc++.h>
#define rep(i, l, r) for(int i = (l); i <= (r); i ++ )
#define per(i, l, r) for(int i = (l); i >= (r); i -- )
#define frein(s) freopen(s, "r", stdin)
#define freout(s) freopen(s, "w", stdout)
#define int long long
#define endl '\n'
using namespace std;

const int N = 5e5 + 5;
const int INF = 0x3f3f3f3f3f3f3f3f;
int n, q, c, t, a[N], pre[N], x[N], st[22][N], s2[22][N];
bool vis[N];
stack<int> stk;
int sum(int l, int r) { return l > r ? 0 : pre[r] - pre[l - 1]; }

void init() {
	rep(i, 1, n) {
		st[0][i] = a[i] - pre[i - 1];
		s2[0][i] = a[i] - (pre[n] - pre[i]);
	}
	rep(i, 1, __lg(n)) rep(j, 1, n - (1 << i) + 1) {
		st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
		s2[i][j] = max(s2[i - 1][j], s2[i - 1][j + (1 << (i - 1))]);
	}
}

int query(int (&s)[22][N], int l, int r) {
	if(l > r) return -INF;
	int k = __lg(r - l + 1);
	return max(s[k][l], s[k][r - (1 << k) + 1]);
}

signed main() {
	frein("brave.in"), freout("brave.out"); 
	cin.tie(0) -> sync_with_stdio(0);
	cin >> c >> t;
	while(t -- ) {
		cin >> n >> q;
		rep(i, 1, n) {
			cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
		}
		init();
		rep(i, 1, n) cin >> x[i];
		rep(i, 1, q) {
			int b, y, r;
			cin >> b >> y >> r;
			if(y > x[n]) {
				cout << b << " ";
				continue;
			}
			while(!stk.empty()) {
				vis[stk.top()] = false;
				stk.pop();
			}
			int ptr = y, dir = 0, pos, lp, rp, cnt = 0;
			pos = lower_bound(x + 1, x + n + 1, ptr) - x - 1;
			lp = pos + 1, rp = pos;
			while(1) {
				if(dir == 0) {
					int l = pos + 1, R = n, mid, ans = -1;
					while(l <= R) {
						mid = (l + R) >> 1;
						if(x[mid] - ptr > r ||
							b < sum(1, lp - 1) + query(st, max(lp, rp), mid)) {
							R = mid - 1;
						} else {
							ans = mid;
							l = mid + 1;
						}
					}
					if(ans != -1 && vis[ans]) break;
					if(ans != -1) {
						r -= x[ans] - ptr;
						rp = max(rp, ans);
						pos = ans;
						ptr = x[ans];
						stk.push(ans);
						vis[ans] = true;
						cnt = 0;
					} 
					if(pos != n) {
						r -= x[pos + 1] - ptr;
						pos ++ ;
						ptr = x[pos];
						cnt ++ ;
					} else break;
				} else {
					int l = 1, R = pos - 1, mid, ans = -1;
					while(l <= R) {
						mid = (l + R) >> 1;
						if(ptr - x[mid] > r || 
							b < sum(rp + 1, n) + query(s2, mid, min(lp, rp))) {
							l = mid + 1;
						} else {
							ans = mid;
							R = mid - 1;
						}
					}
					if(ans != -1 && vis[ans]) break;
					if(ans != -1) {
						r -= ptr - x[ans]; 
						lp = min(lp, ans);
						pos = ans;
						ptr = x[ans];
						stk.push(ans);
						vis[ans] = true;
						cnt = 0;
					}
					if(pos != 1) {
						r -= ptr - x[pos - 1];
						pos -- ;
						ptr = x[pos];
						cnt ++ ;
					} else break;
				}
				if(cnt == 2 || r <= 0) break;
				dir ^= 1;
			}
			cout << b + sum(lp, rp) << " ";
		}
		cout << endl;
	} 
	return 0;
}
/*
0 1
6 1
30 8 30 2 1 1
-6 -4 -2 0 2 4
21 -5 1000
*/