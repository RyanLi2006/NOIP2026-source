#include <iostream>
using ll = long long;

ll a, b, c;

ll slv(ll gc)
{
	ll x = (gc - (b % gc)) % gc;
	return (b + x) / gc * (a + x);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int cid, t;
	std::cin >> cid >> t;
	while(t--) {
		std::cin >> a >> b;
		if(a < b) std::swap(a, b);
		c = a - b;
		if(c == 0) std::cout << a << '\n';
		else {
			ll ans = a * b;
			for(ll i = 1; i * i <= c; ++i) {
				if(c % i) continue;
				ans = std::min(ans, std::min(slv(i), slv(c / i)));
			}
			std::cout << ans << '\n';
		}
	} 
}