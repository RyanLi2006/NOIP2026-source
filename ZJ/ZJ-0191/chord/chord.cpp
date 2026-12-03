#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define rep(i, l, r) for (int i= l;i <= r; i ++)
#define pb push_back
//const int N =
ll mygcd(ll x, ll y) {
//	if (x%y==0) return y;
	if (y==0) return x;
	return mygcd(y, x%y);
}
void solve() {
	ll a, b;
	cin >> a >> b;
	if (a<b) swap(a, b);
	ll x = a-b;
	if (x==0) {
		cout << a << '\n';
		return;
	}
	vector <ll> values;
	for (int i = 1; i*i<=x; i ++) {
		if (x%i==0) {
			values.pb(i);
			if (i!=x/i) values.pb(x/i);
		}
	}
//	sort(values.begin(), values.end());
	ll minn = a*b/mygcd(a, b);
	for (auto y : values) {
//		cout << y << ' ';
		ll d;
		if (a%y==0) d = 0;
		else d = (a/y+1)*y-a;
		ll aa = a + d;
		ll bb = b + d;
//		cout << aa << ' ' << bb << '\n';
		minn = min(minn, aa*bb/mygcd(aa,bb));
	}
	cout << minn << '\n';
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
int c;
cin >> c;
	int T;
	cin >> T;
	while ( T --) {
	solve();
	}
}
