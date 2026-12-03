#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <cmath>
#define ll long long
using namespace std;
const int MAXN = 1e6 + 5;
const int INF = 1e9 + 5;
const int MOD = 1e9 + 7;

ll GCD(ll a, ll b) {
	if(!(a % b)) return b;
	return GCD(b, a % b);
}

void Solve() {
	ll a, b; cin >> a >> b;
	if(a == b) {
		cout << a << "\n";
		return ;
	}
	if(a > b) swap(a, b);
	ll delta = b - a;
	if(a < delta) {
		ll k = delta;
		for(ll i = 1; i * i <= delta; i ++) {
			if(delta % i) continue ;
			if(a <= i) k = min(k, i);
			if(a <= delta / i) k = min(k, delta / i);
		}
		cout << k + delta << "\n";
	}
	else if(a == delta) {
		cout << b << "\n";
	}
	else {
		ll cnt = a / delta;
		if(a % delta) cnt ++;
		ll k = delta * cnt;
		k = k * (k + delta) / GCD(k, k + delta);
		cout << k << "\n";
	}
	return ;
}

int main() {
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int c, T; cin >> c >> T;
	while(T --) Solve();
	
	return 0;
	
}

