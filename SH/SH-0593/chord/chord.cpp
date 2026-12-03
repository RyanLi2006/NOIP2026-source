#include <bits/stdc++.h>
using namespace std;

long long a, b, c, ans;

long long gcd (long long x, long long y) {
	if (x == 0) {
		return y;
	}
	return gcd(y%x, x);
}

long long Calc (long long x, long long y) {
	long long u = gcd(x, y);
	return u*(x/u)*y/u;
}

void solve () {
	cin >> a >> b;

	if (a == b) {
		cout << a << "\n";
		return;
	}
	if (a > b) {
		swap (a, b);
	}

	c = b-a - a%(b-a);
	ans = min (Calc (a, b), Calc (a+c, b+c));

	c = (b-a)/max(1ll,(b-a)/a) - a%(b-a);
	ans = min (ans, Calc (a+c, b+c));

	cout << ans << "\n";
}

int main () {

	freopen ("chord.in","r",stdin);
	freopen ("chord.out","w",stdout);

	ios::sync_with_stdio (0);
	cin.tie (0);
	cout.tie (0);

	int c, _;
	cin >> c >> _;

	while (_--) {
		solve ();
	}

	return 0;
}
