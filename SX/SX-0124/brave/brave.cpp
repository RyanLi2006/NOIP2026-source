#include <bits/stdc++.h>
using namespace std;
int n, q;
const int N = 6e5+10;
int a[N], x[N], nxt[N], lst[N];
long long sum[N];
priority_queue<pair<int, int>>pq;

int qry(int wz) {
	if (x[1] > wz)
		return 1;
	int l = 1, r = n, now = n;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (x[mid] > wz)
			now = mid, r = mid - 1;
		else
			l = mid + 1;
	}
	return now;
}

long long qsm(int l, int r) {
	if (r < l)
		return 0;
	return sum[r] - sum[l - 1];
}

void slove() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
//		cout << a[i] << ' ';
		nxt[i] = n + 1;
		lst[i] = 0;
		sum[i] = sum[i - 1] + a[i];
	}
//	cout << "?\n";
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
//		cout << x[i] << ' ';
	}
//	cout << '\n';
	x[0] = x[1];
	x[n + 1] = x[n];
	for (int i = 1; i <= n; i++) {
		while (!pq.empty() and - pq.top().first <= a[i]) {
			nxt[pq.top().second] = i;
			pq.pop();
		}
		pq.push(make_pair(-a[i] * 2, i));
	}
	while (!pq.empty())
		pq.pop();
	for (int i = n; i >= 1; i--) {
		while (!pq.empty() and - pq.top().first <= a[i]) {
			lst[pq.top().second] = i;
			pq.pop();
		}
		pq.push(make_pair(-a[i] * 2, i));
	}
	while (!pq.empty())
		pq.pop();
	while (q--) {
		int b, y;
		long long rr;
		cin >> b >> y >> rr;
//		cout << b << ' ' << y << ' ' << rr << '\n';
		if (y > x[n]) {
			cout << b ;
			if (q)
				cout << ' ';
			continue;
		}
		int now = y;
		long long tim = rr, gj = b;
		int r = qry(now);
		int l = r - 1;
		int rt = 1, cs = 0;
		for (int i = 1; i <= 64; i++) {
//			cout << l << ' ' << r << ' ' << rt << ' ' << gj << ' ' << now << ' ' << tim << "???\n";
			if (tim <= 0) {
				break;
			}
			if (cs == 2)
				break;
			if (rt) {
				if (r > n)
					break;
				tim -= x[r] - now;
				if (tim < 0)
					break;
				now = x[r];
				if (gj >= a[r]) {
					int nr = nxt[r];
					if (tim < (x[nr] - now)) {
						int ll = qry(now + tim);
						gj += qsm(r, ll - 1);
						now = now + tim;
						tim = 0;
					} else {
						gj += qsm(r, nr - 1);
						r = nr;
					}
					cs = 0;
				} else {
					rt ^= 1;
					cs++;
				}
			} else {
				if (l <= 0)
					break;
				tim -= now - x[l];
				if (tim < 0)
					break;
				now = x[l];
				if (gj >= a[l]) {
					int nl = lst[l];
					if (tim < (now - x[nl])) {
						int ll = qry(now - tim);
						if (x[ll - 1] >= now - tim)
							ll--;
						now = now - tim;
						gj += qsm(ll, l);
						tim = 0;
					} else {
						gj += qsm(nl + 1, l);
						l = nl;
					}
					cs = 0;
				} else {
					rt ^= 1;
					cs++;
				}
			}
		}
		cout << gj;
		if (q)
			cout << ' ';
	}
	cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T = 0;
	cin >> c >> T;
	while (T--) {
		slove();
	}
	return 0;
}
/*
0 1
6 6
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 2
3 -3 3
3 -3 4
2 -3 1000
3 -3 1000
4 -3 1000
*/