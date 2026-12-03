#include<bits/stdc++.h>
typedef long long ll;
ll a,b;
ll lcm(ll a,ll b){return a / std::__gcd(a,b) * b;}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::cin.tie(0)->sync_with_stdio(0);
	int c,t;
	for (std::cin >> c >> t;t--;){
		std::cin >> a >> b;
		if (a < b) std::swap(a,b);
		if (c >= 1 && c <= 9){
			ll ans = lcm(a,b);
			for (ll x = 0;a + x <= ans;x++) ans = std::min(ans,lcm(a + x,b + x));
			std::cout << ans << '\n';
			continue;
		}
		if (c >= 10 && c <= 12){
			std::cout << a * b << '\n';
			continue;
		}
		if (c >= 16 && c <= 18){
			ll k = a - b;
			ll ans = lcm(a,b);
			if (std::__gcd(a,b) == 1){
				ll x = k - b % k;
				ans = std::min(ans,lcm(a + x,b + x));
			}
			std::cout << ans << '\n';
			continue;
		}
		ll k = a - b;
		ll ans = lcm(a,b);
		for (ll i = 1;i * i <= k;i++)
			if (k % i == 0){
				ll x = i - b % i;
				if (x == i) x = 0;
				ans = std::min(ans,lcm(a + x,b + x));
				if (i != k / i){
					ll num = k / i;
					x = num - b % num;
					if (x == num) x = 0;
					ans = std::min(ans,lcm(a + x,b + x));
				}
			}
		std::cout << ans << '\n';
	}
	return 0;
}  
