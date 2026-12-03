#include <bits/stdc++.h>
using ll = long long;
using namespace std;
int c, t;
int res;
ll a, b, x, ans;
ll gcd(ll m, ll n){
	ll res;
	for (ll i = 1; i <= n; i++){
		if (m % i == 0 && n % i == 0) res = max(res, i);
	}
	return res;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		x = 0;
		if (a == b || a % b == 0) cout << a << "\n";
		else if (b % a == 0) cout << b << "\n";
		else if(abs(a - b) == 1) cout << a * b << "\n";
		else if (a > b){
			ll res = gcd(a, b);
			ans = a * b / res;
			while(a + x < (a * b / res)){
				ll res1 = gcd(a + x, b + x);
				ans = min(ans, (a + x) * (b + x) / res1);
				x++;
			}
			cout << ans << "\n";
		}
		else{
			ll res = gcd(b, a);
			ans = b * a / res;
			while(b + x < (a * b / res)){
				ll res1 = gcd(b + x, a + x);
				ans = min(ans, (a + x) * (b + x) / res1);
				x++;
			}
			cout << ans << "\n";
		}
	}
	return 0;
} 
