#include <bits/stdc++.h>

void solve() {
	long long a, b;
	std::cin >> a >> b;
	if(a == b) {
		std::cout << a << "\n";
		return ; 
	}
	if(a > b) {
		long long x = a;
		a = b, b = x;
	}
	long long d = b - a, ans = a * b;
	for(long long i = 1; i * i <= d; ++i) {
		if(d % i != 0) continue;
		long long f = (a-1)/i+1, g = f + d/i;
		ans = std::min(ans, f*g*i);
		if(i * i == d) continue;
		long long j = d / i;
		f = (a-1)/j+1, g = f + d/j;
		ans = std::min(ans, f*g*j);
	}
	std::cout << ans << '\n'; 
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	std::cin >> c >> t;
	while(t--) solve();
	return 0;
}
