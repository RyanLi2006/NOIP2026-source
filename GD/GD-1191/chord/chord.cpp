#include <bits/stdc++.h>
#define int long long

using namespace std;

int a, b, num;

inline int calc(int g) {
	int k1 = (a + g - 1) / g, k2 = (b + g - 1) / g;
	return k1 * k2 * g;
}

void solve() {
	cin >> a >> b;
	if(a == b) {
		cout << a << "\n";
		return ;
	}
	if(a < b) swap(a, b);
	num = a - b;
	int ans = a * b / __gcd(a, b);
	for(int i = 1; i * i <= num; ++i) {
		if(num % i) continue;
		ans = min({ans, calc(i), calc(num / i)});
	}
	cout << ans << "\n";
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0); cin.tie(0);
	
	int _, T; cin >> _ >> T;
	while(T --) solve();
	
	return 0;
}
/*
0 1
900000001 999999991

*/
