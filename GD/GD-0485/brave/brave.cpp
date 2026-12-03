#include<bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solve() {
	int n, q;
	cin >> n >> q;
	vector<int> a(n + 7), x(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; ++i) {
		cin >> x[i];
	}
	while (q--) {
		int b, y, r;
		vector<bool> flag(n + 7, true);
		cin >> b >> y >> r;
		int it = lower_bound(x.begin() + 1, x.end(), y) - x.begin(), pos = it, d = 1;
		// if (n == 6 && b == 11) cout << "RootSign" << pos;
		if (y > x[n]) pos = n + 1;
		if (y < x[1]) pos = 1;
		int cnt = 0; 
		int ml = pos, mr = pos;
		while (r >= 0) {
			if (cnt == n) break;
			if (pos > n || pos <= 0) {
				break;
			}
			r -= abs(x[pos] - y);
			y = x[pos];
			if (r < 0) {
				break;
			}
			ml = min(ml, pos), mr = max(mr, pos);
			if (a[pos] <= b) {
				if (flag[pos]) {
					b += a[pos];
					cnt++;
				}
				flag[pos] = false;
			} else {
				d *= -1;
			}
			if (a[ml] > b && a[mr] > b) break;
			pos += d;
		}
		cout << b << " ";
	}
	cout << endl;
}

void solveC() {
	int n, q;
	cin >> n >> q;
	vector<int> a(n + 7), x(n + 1), prefix(n + 1), dif(n + 1), pmax(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		prefix[i] = prefix[i - 1] + a[i];
	}
	for (int i = 1; i <= n; ++i) {
		cin >> x[i];
		dif[i] = a[i] - prefix[i - 1];
		if (i > 1) pmax[i] = max(pmax[i - 1], dif[i]);
	}
	pmax[1] = dif[1];
	while (q--) {
		int b, y, r;
		cin >> b >> y >> r;
		int it = upper_bound(x.begin() + 1, x.end(), y + r) - x.begin() - 1;
		if (y + r > x[n]) it = n;
		if (y + r < x[1]) {
			cout << b << " ";
			continue;
		}
		int ql = 1, qr = it, res = -1;
		while (ql <= qr) {
			int mid = (ql + qr) / 2;
			if (b >= pmax[mid]) {
				ql = mid + 1;
				res = mid;
			} else {
				qr = mid - 1;
			}
		}
		if (res != -1) cout << b + prefix[res] << " ";
		else cout << b << " ";
	}
	cout << endl;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, T = 1;
	cin >> c >> T;
	while (T--) {
		if (c >= 15 && c <= 17) solveC();
		else solve();
	}
	return 0;
}
