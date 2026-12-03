#include <bits/stdc++.h>
using namespace std;

long long c, T;
long long a, b;

inline long long get(long long x, long long y) {
	long long ans = 1;
	for (long long i = 2; i <= y; i++) {
		if (x % i == 0 && y % i == 0) ans = i;
	}
	return ans;
}

inline void solve() {
	
	cin >> a >> b;
	if (a == b) {
		cout << a;
		return ;
	}
	
	if (a < b) swap(a, b);
	if (!(a % b)) {
		cout << a;
		return ;
	}
	if (a - b == 1) {
		cout << a * b;
		return ;
	}
	long long maxn = 1e18;
	if (c >= 1 && c <= 9) {
		for (long long i = 0; i <= a - b; i++) {
			long long x = get(a + i, b + i);
			long long k = (a + i) * (b + i) / x;
			maxn = min(maxn, k);
		}
	}
	cout << maxn;
	return ;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		solve();
		cout << '\n';
	}
	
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


*/
