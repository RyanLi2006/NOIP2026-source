#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
int C , T;
ll a , b;
vector < ll > p;
map < pair < ll , ll > , ll > mp;

ll lcm (ll a , ll b) {
	return a * b / __gcd(a , b);
}

void solve () {
	cin >> a >> b;
	if (a > b)
		swap(a , b);
	if (mp.find({a , b}) != mp.end()) {
		cout << mp[{a , b}] << "\n";
		return ;
	}
	if (b - a == 1) {
		mp[{a , b}] = a * b;
		cout << a * b << "\n";
		return ;
	}
	if (a == b) {
		mp[{a , b}] = a;
		cout << a << "\n";
		return ;
	}
	if (b % a == 0) {
		mp[{a , b}] = b;
		cout << b << "\n";
		return ;
	}
	if (b <= 1000) {
		ll ans = lcm(a , b) , st = ans;
		for ( ; b <= st; a ++ , b ++)
			ans = min(ans , lcm(a , b));
		mp[{a , b}] = ans;
		cout << ans << "\n";
		return ;
	}
	ll d = b - a;
	ll ans = lcm(a , b);
	p.clear();
	for (ll i = 1; i <= d / i; i ++)
		if (d % i == 0) {
			p.push_back(i);
			if (i != d / i)
				p.push_back(d / i);
		}
	for (ll i : p) {
		ll ap , bp;
		if (a < i)
			ap = i , bp = i + d;
		else if (a % i != 0)
			ap = (a / i + 1) * i , bp = ap + d;
		else
			ap = a , bp = b;
		ans = min(ans , lcm(ap , bp));
	}
	mp[{a , b}] = ans;
	cout << ans << "\n";
	return ;
}

int main () {
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(nullptr);
	cin >> C >> T;
	while (T --)
		solve();
	return 0;
}
/*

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
