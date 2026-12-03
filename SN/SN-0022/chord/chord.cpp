#include<bits/stdc++.h>
using namespace std;
long long gcd(const long long x, const long long y) {
	return y ? gcd(y, x % y) : x;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	int T; cin >>T >>T;
	while(T--) {
		int a, b, d; cin >>a >>b;
		if(a < b) swap(a, b);
		d = a - b;
		if(!d) {cout <<a <<'\n'; continue;}
		long long ans = LONG_LONG_MAX;
		for(int i = 1; i * i <= d; ++i) if(!(d % i)) {
			const long long x = i, y = d / i, d1 = (a + x - 1) / x * x - a, d2 = (a + y - 1) / y * y - a;
			ans = min({ans, (a + d1) / gcd(a + d1, b + d1) * (b + d1), (a + d2) / gcd(a + d2, b + d2) * (b + d2)});
		}
		cout <<ans <<'\n';
	}
	return 0;
}
