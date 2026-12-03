#include <bits/stdc++.h>
using namespace std;
long long lcm(long long x, long long y) {
	return x * y / __gcd(x, y);
}
void solve1() {
	long long a, b, minn = 1e18; cin >> a >> b;
	for(int x = 0; x <= abs(a - b); x++) minn = min(minn, lcm(a + x, b + x))/*, cout << a + x << " " << b + x << " " << lcm(a + x, b + x) << "\n"*/;
	cout << minn << "\n";
}
void solve2() {
	long long a, b; cin >> a >> b;
	cout << a * b << "\n";
}
int main() {
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int C, T; cin >> C >> T;
	while(T--) {
		if(C >= 1 && C <= 9) solve1();
		if(C >= 10 && C <= 12) solve2();
		if(C >= 13 && C <= 15) solve1();
	}
	return 0;
}
/*
在gcd没有提升的时候，x越大越劣。
when gcd(a + x, b + x) = c, a+x=nc,b+x=mc.贡献:lcm(a + x, b + x)=(a+x)(b+x)/c=ab/c+(a+b)x/c+x^2/c

*/
