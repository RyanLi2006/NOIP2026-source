#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
#define vc vector
#define pb push_back
ll gcd(ll x, ll y) {
	if (x == 0)
		return y;
	return gcd(y % x, x);
}
ll a, b;
void slv() {
	cin >> a >> b;
	ll res = a * b / gcd(a, b);
	if (a < b)
		swap(a, b);
	for (ll g = 1, x, t, gg; g <= (a - b) / g; g++) {
		if ((a - b) % g != 0)
			continue;
		x = 1ll * g * ((b + g - 1) / g) - b;
		res = min(res, (a + x) / g * (b + x));
		//cout << g << ' ' << x << ' ' << (a + x) / g * (b + x) << ' ' << res << endl;
		t = (a - b) / g;
		x = 1ll * t * ((b + t - 1) / t) - b;
		res = min(res, (a + x) / t * (b + x));
	}
	cout << res << '\n';
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--)
		slv();
	
	
	return 0;	
}
