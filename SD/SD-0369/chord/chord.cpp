#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
inline int read() {
	char c = getchar();
	int x = 0, f = 1;
	while(!isdigit(c)) {
		if(c == '-')
			f = -1;
		c = getchar();
	}
	while(isdigit(c)) {
		x = (x << 1) + (x << 3) + (c ^ 48);
		c = getchar();
	}
	return x * f;
}
int c, T;
ll lcm(int x, int y) {
	return 1ll * x * y / __gcd(x, y);
}
int main() {	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = read(), T = read();
	for(int i = 1; i <= T; ++i) {
		int a = read(), b = read();
		if(a > b) swap(a, b);
		ll ls = b - a, ans = 2e18;
		if(ls == 0) {
			cout << a << '\n';
			continue;
		}
		if(b % a == 0) {
			cout << b << '\n';
			continue;
		}
		else {
			for(ll i = 2; i * i <= ls; ++i) {
				if(ls % i == 0) {
					ll x = (a / i + (a % i > 0)) * i, y = (b / i + (b % i > 0)) * i;
					ans = min(ans, lcm(x, y));
					ll j = ls / i;
					x = (a / j + (a % j > 0)) * j, y = (b / j + (b % j > 0)) * j;
					ans = min(ans, lcm(x, y));					
				}
			}
			ll x = (a / ls + (a % ls > 0)) * ls, y = (b / ls + (b % ls > 0)) * ls;
			ans = min(ans, lcm(x, y));			
			cout << ans << '\n';
		}
	}
	return 0;
}
