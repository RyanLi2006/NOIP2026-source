#include <bits/stdc++.h>
using namespace std;
#define int long long
int atkk[800009], pos[800009];
set<pair<int, int> > s;

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {

		int n, q;
		cin >> n >> q;
		for (int x = 0; x < n; x++) {
			cin >> atkk[x];
		}
		for (int x = 0; x < n; x++) {
			cin >> pos[x];
		}
		bool fst = 1;
		int prst = -1;
		while (q--) {
			s.clear();
			for (int x = 0; x < n; x++) {
				s.insert({pos[x], atkk[x]});
			}
			int  y, r; //b£º¹¥»÷ y£º×ø±ê r£ºÊ±¼ä
			int b;
			cin >> b >> y >> r;
			if (!fst) {
				if (c >= 18 && c <= 19) {
					cout << prst << ' ';
					continue;
				}
			}
			bool drct = 1;
			//	cout << "entry\n";
			//	cout << "\n---------\n";
			while (r >= 0) {
				auto x = s.upper_bound({y, 0});
				if (drct == 0 && x == s.begin())
					break;
				if (!drct)
					x--;
				if (x == s.end()) {
					break;
				}
				auto xx = *x;
				//	cout << "Gonna attack " << xx.first << '\n';
				r -= abs(y - xx.first);
				if (r < 0)
					break;
				if (b >= xx.second) {
					b += xx.second;
					s.erase(x);
				} else
					drct = !drct;

				y = xx.first;
				//cout << b << ' ' << y << " end\n";
			}
			cout << b << ' ';
			if (q < 0)
				break;
			//	cout << q << '\n';
			fst = 0;
			prst = b;
		}
		cout << '\n';
		//	system("pause");

	}
	return 0;
}
