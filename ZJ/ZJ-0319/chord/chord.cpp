#include<bits/stdc++.h>
using namespace std;
const long long MAXN = 1e18 + 7;
long long a, b, mn, s, ans;
inline long long gcd (long  long x, long long y) {
	long long r;
	if (x < y) {
		swap (x, y);
	}
	while (y != 0) {
		r = x % y;
		x = y;
		y = r; 
	}
	return x;
}
int main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	int c, t;
	long long x;
	cin >> c >> t;
	while (t -- ) {
		cin >> a >> b;
		s = gcd (a, b);
		a /= s;
		b /= s;
		mn = MAXN;
		if (a > b) swap (a, b);
		
		for (int k = 2; k <= (long long) (sqrt (b)); k ++ ) {
			if ((b - k * a) < 0) break;
			if ((b - k * a) % (k - 1) == 0) {
				x = (b - k * a) / (k - 1);
				mn = min (mn, (a + x) / gcd (a + x, b + x) * (b + x));
			}
		}
		for (int i = 0; i <= (long long) (sqrt (b)); i ++ ) {
			x = i;
			mn = min (mn, (a + x) / gcd (a + x, b + x) * (b + x));
		}
		for (int i = 0; i <= (long long) (sqrt (b)); i ++ ) {
			x = i * (b - a) - a;
			if (x < 0) continue;
			mn = min (mn, (a + x) / gcd (a + x, b + x) * (b + x) );
		}
		ans = mn;
		cout << ans * s << endl;
	}
	return 0;
}
