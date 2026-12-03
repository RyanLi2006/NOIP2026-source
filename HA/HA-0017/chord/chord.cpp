#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); ++ i)
#define per(i, a, b) for(int i = (a); i >= (b); -- i)
#define ll long long
#define pii pair<ll, ll>
#define fi first
#define se second
#define pb push_back
using namespace std;

ll C, x, y;

ll lcm(ll x, ll y) { return x / __gcd(x, y) * y; }

void solution() {
	cin >> x >> y; if(x > y) swap(x, y);
	ll res = lcm(x, y);
	for(int i = 1; i * i <= y - x; i ++) if(!((y - x) % i)) {
		ll t1 = i - y % i, t2 = (y - x) / i - y % ((y - x) / i);
		res = min({res, lcm(x + t1, y + t1), lcm(x + t2, y + t2)});
	}
	cout << res << "\n";
	return;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0);
	ll tas = 1; cin >> C >> tas;
	rep(i, 1, tas) solution();
	return 0;
}

/*
i7-10870H 16GB
00:09 打完 init.cpp
00:10 开 A
00:24 过了 100+0+0+0=100pts
*/
