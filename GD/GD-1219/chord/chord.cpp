#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t;
int a, b;
__int128 ans = 1e18;
vector <int> g;
void pri (int x) {
	for (int i = 1; i * i <= x; i++) {
		if (x % i == 0) {
			g .push_back (i);
			if (i * i != x) g .push_back (x / i);
		}
	}
}
void output (__int128 ans) {
	string s = "";
	while (ans) {
		int c = ans % 10;
		s = char (c + '0') + s;
		ans /= 10;
	}
	cout << s << '\n';
}
signed main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n'; 
		} else {
			if (a < b) swap (a, b);
			ans = 1e19;
			g .clear ();
			pri (a - b);
			for (auto v : g) {
				int D = v;
				int x = D - a % D;
				if (D == 1) {
					x = 0;
				}
				if (x == D) {
					x = 0;
				}
				__int128 w = (__int128) (a + x) / (__int128) D * (__int128) (b + x);
				ans = min (ans, w);
			}
			output (ans);
		}
	}
}
