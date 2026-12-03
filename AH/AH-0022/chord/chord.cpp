#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
int ysz, ttt;
ll a, b;

int main(){

	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin >> ysz >> ttt;
	while(ttt--){
		cin >> a >> b;
		if(a == b){
			cout << a << '\n';
			continue;
		}
		if(a > b) swap(a, b);
		ll ans = a / __gcd(a, b) * b, d = b - a;
		for(ll i = 1; i * i <= d; i++){
			if(d % i) continue;
			ll x = (a + i - 1) / i * i - a;
			ans = min(ans, (a + x) / __gcd(a + x, d) * (b + x));
			x = (a + d / i - 1) / (d / i) * (d / i) - a;
			ans = min(ans, (a + x) / __gcd(a + x, d) * (b + x));
		}
		cout << ans << '\n';
	}

	return 0;
}