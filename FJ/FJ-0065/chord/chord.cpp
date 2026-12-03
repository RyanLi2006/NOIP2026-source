#include <bits/stdc++.h>
#define ll long long
using namespace std;

inline ll rd() {
	ll x = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
	while(ch >= '0' && ch <= '9') x = x * 10 + ch - 48, ch = getchar();
	return x * f;
}

const ll N = 2e5 + 5;

ll calc(ll a, ll b, ll d) {
	a = (a + d - 1) / d * d;
	b = (b + d - 1) / d * d;
	return a * b / d;
}
void solve() {
	ll a = rd(), b = rd();
	if(a == b) {
		cout << a << '\n';
	} else {
		if(a < b) swap(a, b);
		ll d = a - b, ans = a * b;
		for(ll i = 1; i * i <= d; i++) if(d % i == 0) 
			ans = min(ans, min(calc(a, b, i), calc(a, b, d / i)));
		cout << ans << '\n';
	}
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	rd(); for(ll _ = rd(); _--; ) solve();
	return 0;
}
/*

g++ chord.cpp -o t -std=c++14 -static -Wall
-O2

*/