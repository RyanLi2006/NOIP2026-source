#include <bits/stdc++.h>
#define rep(i, l, r) for(int i = l; i <= r; i++)
#define req(i, r, l) for(int i = r; i >= l; i--)
#define ll long long
#define mid ((l + r) >> 1)
#define ull unsigned long long
using namespace std;
ll a, b;
void solve() {
	cin >> a >> b;
	if(a < b) swap(a, b);
	ll d = a - b;
	if(d == 0) {
		cout << a << "\n";
		return ;
	}
	ll ans = a * b / __gcd(a, b);
	rep(i, 1, d / i) if(d % i == 0) {
		ll x = i - a % i;
		if(a % i == 0) x = 0;
		ans = min(ans, (a * b + (a + b) * x + x * x) / i);
		x = d / i - a % (d / i);
		if(a % (d / i) == 0) x = 0;
		ans = min(ans, (a * b + (a + b) * x + x * x) / (d / i));
	}
	cout << ans << "\n";
}
int main() {
	freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t; cin >> c >> t;
	while(t--) solve();
	return 0;
}
/*
input
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


0 4
1 1
1000 1
4 13
999 1000
*/