#include<bits/stdc++.h>
using namespace std;
#define ll long long 
ll c, t, a, b;
ll gcd(ll a, ll b){return b == 0 ? a : gcd(b, a % b);}
void solve(){
	cin >> a >> b;
	ll d = abs(a - b), g = gcd(a, b);
	// cout << gcd(a, b) << endl;
	ll ans = a * b / gcd(a, b);
	// cout << ans << endl;
	if(d == 0){
		cout << a << endl;
		return ;
	}
	if(g * g <= d){
		for(int i = g; i * i <= d; i++)if(d % i ==0){
			// cout << d << ' ' << i << endl;
			ll fac = i;
			ll x = fac - a % fac;
			ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
			fac = d / i;
			x = fac - a % fac;
			ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
		}
	}
	cout << ans << endl;

}
signed main(){
	cin.tie(0) -> sync_with_stdio(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--)solve();
	return 0;
}