#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c , T;

ll calc (ll x , ll y) {
	ll ans = LLONG_MAX;
	for (int i = 0 ; i <= 1000 ; i++)
		ans = min (ans , (x+i) / __gcd (x+i , y+i) * (y+i));
	return ans;
}

int main () {
	freopen ("chord.in" , "r" , stdin);
	freopen ("chord.out" , "w" , stdout);
	ios::sync_with_stdio() , cin.tie(nullptr) , cout.tie(nullptr);
	cin >> c >> T;
	while (T--) {
		ll x , y;
		scanf("%lld%lld" ,&x ,&y);
		ll ans = x / __gcd(x , y) * y;
		for (int i = max (0ll , abs(x-y) - 10000) ; i <= abs(x-y) ; i++)
			ans = min (ans , (x+i) / __gcd(x+i , y+i) * (y+i));
		for (int i = 0 ; i <= 10000 ; i++)
			ans = min (ans , (x+i) / __gcd(x+i , y+i) * (y+i));
		printf("%lld\n" , ans);
	}
	return 0;
}
