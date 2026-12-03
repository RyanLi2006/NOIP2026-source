#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll a, b;
ll ans;

inline ll gcd(ll a, ll b){
	return !b ? a : gcd(b, a % b);
}

inline ll lcm(ll a, ll b){
	return a / gcd(a, b) * b;
}

inline void f(int g){
	int d = a - b;
	int x = (b + g - 1) / g;
	ans = min(ans, ll(x + d / g) * x * g);
}

inline void solve(){
	cin >> a >> b;
	if(a < b) swap(a, b);

	if(b == 1 || a == b){
		cout << a << '\n';
		return;
	}
	if(a - b == 1){
		cout << a * b << '\n';
		return;
	}

	int d = a - b;
	ans = 1e18;

	for(int i = 2; i * i <= d; ++ i){
		if(d % i == 0){
			f(i);
			f(d / i);
		}
	}
	f(d);

	cout << ans << '\n';
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

	int _C, _T;
	cin >> _C >> _T;
	while(_T --){
		solve();
	}

	return 0;
}

/*

g++ chord.cpp -o chord -std=c++14 -O2 -Wall
./chord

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