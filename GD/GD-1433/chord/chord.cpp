#include <bits/stdc++.h>
using namespace std;
long long gcd(long long x, long long y){
	if (x == 0 || y == 0){
		return x + y;
	}
	return gcd(y, x % y);
}
long long lcm(long long x, long long y){
	return x / gcd(x, y) * y;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--){
		long long n, m;
		cin >> n >> m;
		if (n > m){
			swap(n, m);
		}
		long long d = m - n;
		if (d == 0){
			cout << n << '\n';
			continue;
		}
		long long ans = lcm(n, m);
		for (int i = 1; i * i <= d; i++){
			if (d % i == 0){
				ans = min(ans, lcm((n + i - 1) / i * i, (m + i - 1) / i * i));
				ans = min(ans, lcm((n + (d / i) - 1) / (d / i) * (d / i), (m + (d / i) - 1) / (d / i) * (d / i)));
			}
		}
		cout << ans << '\n';
	} 
	return 0;
}
