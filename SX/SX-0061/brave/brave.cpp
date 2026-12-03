#include <bits/stdc++.h>
using namespace std;

int c, t;
int n, q;
long long a[500010], a1[500010], p[500010];
int ans[500010];

//map<long long,int> mp;
void bra(long long b, long long y, long long r) {
	long long f = -1;
	if (y < p[1]) {
		f = y;
	} else {
		for (int i = 1; i < n; i++) {
			if (y > p[i] && y < p[i + 1]) {
				f = i + 1;
				break;
			}
		}
	}
	//cout << "f=" << f << endl;
	if (f == -1 || r < abs(p[max(1 * 1ll, f)] - y)) {
		ans[q] = b;
		//cout << "--" << b << endl;
		return ;
	}
	r -= p[f] - y;
	int fx = 1, cnt = 0;
	while (r >= 0) {
		if (b >= a[f]) {
			b += a[f];
			a[f] = 0;
			cnt++;
		} else {
			fx *= -1;
		}
		long long zf = f;
		f += fx;
		r -= abs(p[f] - p[zf]);
		//cout << r << "=" << endl;
		if (cnt == n || (a[f] > b && a[zf] > b) || f < 1 || f > n)
			break;
	}
	ans[q] = b;
	//cout << "---" << b << endl;
	return ;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a1[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> p[i];
			//mp[p[i]]=a[i];
		}
		long long b, y, r;
		int zq = q;
		while (q--) {
			cin >> b >> y >> r;
			for (int i = 1; i <= n; i++) {
				a[i] = a1[i];
			}
			bra(b, y, r);
		}
		for (int i = zq - 1; i >= 0; i--) {
			cout << ans[i] << " ";
		}
		cout << endl;
	}
	return 0;
}
/*
0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000

29 30 30 29 30 31
*/
