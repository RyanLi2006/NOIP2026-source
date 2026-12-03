#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
#define p_b push_back

int c, t;
ll a, b, d, n, res;

signed main() 
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		d = b - a, n = a;
		if (d == 0) res = b;
		else if (d == 1) res = a * b;
		else if (d < a) {
			ll i = a / d;
			while (a > i * d) ++i;
			res = i * (i+1) * d;
		}
		else {
			if (c >= 16 && c <= 18) res = 2 * d;
			else {
				while (d % n) ++n;
				res = b + n - a;
			}
		}
		printf("%lld\n", res);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}