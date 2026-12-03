#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 6e5 + 6;
int c, t;
int n, q;
int a[N], x[N];
map<int, int> m;


int Dp[N], Ds[N];
int mxp[N], mxs[N];
int ps[N];
int initD(int y) {
	int res = -1;
	for (int l = 1, r = n; l <= r;) {
		int mid = l + ((r - l) >> 1);
		if (x[mid] > y) {
			r = (res = mid) - 1;
		} else {
			l = mid + 1;
		}
	}
	if (res == -1) {
		return -1;
	}
	int sum = a[res];
	for (int i = res + 1; i <= n; i++) {
		Dp[i] = a[i] - sum;
		mxp[i] = max(mxp[i - 1], Dp[i]);
		sum += a[i];
	}
	sum = a[res - 1];
	for (int i = res - 2; i >= 1; i--) {
		Ds[i] = a[i] - sum;
		mxs[i] = max(mxs[i + 1], Ds[i]);
		sum += a[i];
	} 
	return res;
}
void solveD() {
	while (t--) {
		memset(Dp, 0, sizeof Dp);
		memset(Ds, 0, sizeof Ds);
		memset(mxp, 0, sizeof mxp);
		memset(mxs, 0, sizeof mxs);
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			ps[i] = ps[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		bool fi = 0;
		int st;
		for (int i = 1, b, y, r; i <= q; i++) {
			cin >> b >> y >> r;
			if (fi == 0) {
				st = initD(y);
				fi = 1;
			}
			int en = -1;
			for (int l = st, r = n; l <= r;) {
				int mid = l + ((r - l) >> 1);
				if (mxp[mid] <= b && x[mid] - y <= r) {
					l = (en = mid) + 1;
				} else {
					r = mid - 1;
				}
			}
			b += ps[en] - ps[st - 1];
			r -= (x[en] - y) * 2;
			if (r < 0) {
				cout << b << " ";
				continue;
			}
			en = -1;
			for (int l = 1, r = st - 1; l <= r;) {
				int mid = l + ((r - l) >> 1);
				if (mxs[mid] <= b && y - x[mid] <= r) {
					r = (en = mid) - 1;
				} else {
					l = mid + 1;
				}
			}
			b += ps[st - 1] + ps[en - 1];
			cout << b << " ";
		}
		cout << endl;
	}
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	if (c == 18 || c == 19) {
		solveD();
		return 0;
	} 
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for (int i = 1, b, y, r; i <= q; i++) {
			m.clear();
			for (int i = 1; i <= n; i++) {
				m[x[i]] = a[i];
			}
			cin >> b >> y >> r;
//			cerr << "-------" << i << endl;
			bool dir = 1;
			auto it = m.upper_bound(y);
			int curpos = y;
			while (1) {
//				cerr << curpos << endl;
//				cerr << r << endl;
				if (it == m.end()) break;
//				cerr << it -> first << " " << it -> second << endl;
				auto nxtit = it;
				bool f = 0;
				if (dir) {
					if (next(nxtit) == m.end()) f = 1;
					else nxtit = next(nxtit);
				} else {
					if (nxtit == m.begin()) f = 1;
					else nxtit = prev(nxtit);
				}
				
				int dis = abs(it -> first - curpos);
				if (r < dis) break;
				r -= dis;
				curpos = it -> first;
				if (b >= it -> second) {
					b += it -> second;
					m.erase(it, next(it));
				} else {
					dir = !dir;
					nxtit = it;
					f = 0;
					if (dir) {
						if (next(nxtit) == m.end()) f = 1;
						else nxtit = next(nxtit);
					} else {
						if (nxtit == m.begin()) f = 1;
						else nxtit = prev(nxtit);
					}
					if (b < nxtit -> second) break;
				}
				
				if (f) break;
				it = nxtit;
			}
			cout << b << " ";
		}
		cout << endl;
	}
	
	return 0;
}
