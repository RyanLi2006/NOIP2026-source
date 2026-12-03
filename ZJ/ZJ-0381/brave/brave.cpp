// Calm down. Believe in yourself.
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5 + 10;
int n, q, a[N], x[N], s[N];
inline int findpos(int st) {
	int pl = 1, pr = n, stid = 0;
	while(pl <= pr) {
		int mid = (pl + pr) >> 1;
		if(x[mid] > st) {
			stid = mid;
			pr = mid - 1;
		} else pl = mid + 1;
	}
	return stid;
}
inline int findp(int monid, bool dir, int b, int nowt, int pos) {
	if(dir == 1) {
		for(int i = monid; i <= n; ++i) {
			if(x[i + 1] - x[pos] > nowt)
				return i;
			if(a[i + 1] - s[i] > b - s[pos - 1])
				return i;
		}
	} else {
		for(int i = monid; i; --i) {
			if(x[pos] - x[i - 1] > nowt)
				return i;
			if(a[i - 1] > b + s[pos] - s[i - 1])
				return i;
		}
	}
	return 0;
}
inline void sol() {
	cin >> n >> q;
	for(int i = 1; i <= n; ++i) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	a[n + 1] = a[0] = 1e18;
	x[0] = 1e18, x[n + 1] = -1e18;
	for(int i = 1; i <= n; ++i) cin >> x[i];
	for(int b, y, j; q--; ) {
		cin >> b >> y >> j; // atk pos time
		bool dir = 0;
		int stmon = findpos(y);
		if(!stmon) {
			cout << b << ' ';
			continue;
		}
		j -= (x[stmon] - y);
		y = stmon;
		if(j < 0) {
			cout << b << ' ';
			continue;
		} else if(j == 0) {
			if(a[stmon] > b) cout << b << ' ';
			else cout << b + a[stmon] << ' ';
			continue;
		}
		int lpos = stmon, rpos = 0;
		bool fl = 0;
		for(int i = stmon - 1; i <= n; ++i) {
			if(x[i + 1] - x[stmon] > j) {
				cout << b + s[i] - s[stmon - 1] << ' ';
				fl = 1;
				break;
			}
			if(a[i + 1] > b + s[i] - s[stmon - 1]) {
				rpos = i;
				break;
			}
		}
		if(fl) continue;		
		j -= x[rpos] - x[y];
		y = rpos;
		if(rpos == n) {
			cout << b + s[n] - s[lpos - 1] << ' ';
			continue;
		}
		bool rko = 1, lko = 0;
		while(j > 0) {
			if(dir == 1) {
				int orir = rpos;
				rpos = findp(rpos, dir, b, j, y);
				if(rpos == n) {
					cout << b + s[n] - s[lpos - 1] << ' ';
					fl = 1;
					break;
				}
				j -= x[rpos] - x[y];
				y = rpos;
				rko = (orir == rpos);
			} else {
				int oril = lpos;
				lpos = findp(lpos + (lpos > rpos), dir, b, j, y);
				if(lpos == 1) {
					cout << b + s[rpos] << ' ';
					fl = 1;
					break;
				}
				j -= x[y] - x[lpos];
				y = lpos;
				lko = (oril == lpos);
			}
			if(rko && lko) break;
		}
		if(!fl) {
			if(rpos >= lpos) cout << b + s[rpos] - s[lpos - 1] << ' ';
			else cout << b << '\n';
		}
	}
	cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
	int c, T; cin >> c >> T;
	while(T--) sol();
	return 0;
}