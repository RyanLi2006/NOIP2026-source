#include <bits/stdc++.h>
using namespace std;
int C, T;
int n, q;
long long a[500005], x[500005], sum[500005];

bool check(int p, int y) {
	return x[p] <= y;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C >> T;
	while (T--) {
		cin >> n >> q;
		map<int, int> mm;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
			mm[x[i]] = i;
		}
		for (int i = 1; i <= q; i++) {
			map<int, int> m = mm;
			//cout << m.size();
			long long b, y, r;
			bool bb = 0;
			cin >> b >> y >> r;
			int pos;
			if (m.count(y) == 0) {
				int l = 0, rr = n, mid;
				pos = n;
				//cout << i << " ";
				while (l <= rr) {
					mid = (l + rr) / 2;
					if (check(mid, y)) {
						l = mid + 1;
						pos = mid;
					} else {
						rr = mid - 1;
					}
					//cout << l << " " << rr << " " << mid << " " << check(mid, y) << "\n";
				}
				//cout << "k";
			} else {
				//cout << m[y] << " ";
				pos = m[y] - 1;
			}
			//cout << pos << " ";
			while (r >= 0 && pos < n && pos >= 0) {
				if (m.count(x[pos + 1]) == 1 && b < a[pos + 1] && m.count(x[pos]) == 1 && b < a[pos])
					break;
				if (m.count(x[pos + 1]) == 1 && r - x[pos + 1] + y >= 0) {
					//cout << a[pos + 1] << " " << b <<  " " << r << " ";
					if (a[pos + 1] <= b) {
						//ans+=a[pos+1];
						b += a[pos + 1];
						m.erase(x[pos + 1]);
					} else {
						bb = !bb;
					}
					//cout << a[pos + 1] << " " << b << " " << r << "\n";
				}
				r -= x[pos + 1] - y;
				y = x[pos + 1];
				//cout << r << " ";
				if (bb == 0)
					pos++;
				else
					pos--;
				//cout << pos + 1 << " " << b << "\n";
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}