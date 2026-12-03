#include <bits/stdc++.h>
using namespace std;
using LL = long long;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int _id, _T;
	cin >> _id >> _T;
	vector<LL> a, x, ta, tx;
	for(int n, _q; _T--; cout.put('\n')) {
		cin >> n >> _q;
		a.assign(n, 0); x.assign(n, 0);
		for(int i = 0; i < n; ++i)
			cin >> a[i];
		for(int i = 0; i < n; ++i)
			cin >> x[i];
		ta = a; tx = x;
		for(LL b, y, r; _q--; a = ta, x = tx) {
			cin >> b >> y >> r;
			bool dir = true; int cnt = 0;
			for(int k; r > 0; ) {
				if(dir) {
					k = upper_bound(x.cbegin(), x.cend(), y)-x.cbegin();
					if(k == (int)x.size())
						break;
					else
					{ r -= x[k]-y; y = x[k]; }
				} else {
					k = lower_bound(x.cbegin(), x.cend(), y)-x.cbegin()-1;
					if(k == -1)
						break;
					else
					{ r -= y-x[k]; y = x[k]; }
				}
				if(r < 0)
					break;
				if(b >= a[k]) {
					b += a[k];
					a.erase(a.cbegin()+k);
					x.erase(x.cbegin()+k);
					cnt = 0;
				} else
				{ dir = !dir; ++cnt; }
				if(cnt == 2)
					break;
			}
			cout << b << ' ';
		}
	}
	cout.flush(); return 0;
}
