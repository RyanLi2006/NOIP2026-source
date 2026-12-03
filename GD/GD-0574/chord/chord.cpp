#include<bits/stdc++.h>
#define ll long long
#define int ll
using namespace std;
const ll inf = 1e18;
ll getlcm(ll x, ll y){
	ll g = __gcd(x, y);
	ll lcm = x * y / g;
	return lcm;
}
ll a, b; 
void sol_1(){
	if(abs(a - b) == 1){
		cout << getlcm(a, b) << '\n';
		return ;
	}
	ll g = __gcd(a, b);
	ll lcm = a * b / g;
	ll ans = lcm;
	for(int i = 0; i <= lcm; i ++){
		ans = min(ans, getlcm(a + i, b + i));
	} 
	cout << ans << '\n';
}
void sol_2(){
	ll p = abs(a - b);
	if(a > b) swap(a, b); // a < b
	if(b % a == 0){
		cout << b << '\n';
		return ;
	}
	if(a >= p){
		ll w = (a + p - 1) / p * p;
		ll ans = getlcm(a, b);
		ans = min(ans, getlcm(w, w - a + b));
		cout << ans << '\n'; 
	}
	else{
		ll ans = inf;
		for(ll i = 1; i * i <= p; i ++){
			if(p % i == 0){
				ll j = i, k = p / i;
				if(j < a){
					ans = min(ans, getlcm(a + j, b + j));
				}
				else {
					ll w = j - a;
					ans = min(ans, getlcm(j, b + w));
				}
				if(k < a){
					ans = min(ans, getlcm(a + k, b + k));
				}
				else {
					ll w = k - a;
					ans = min(ans, getlcm(k, b + w));
				}
			}
		}
		cout << ans << '\n';
	}
} 
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t; cin >> c >> t;
//	cin >> a >> b;
//	sol_1();
//	return 0;
	if(c >= 10 && c <= 12 || c <= 3 && c >= 1){
		while(t --){
			cin >> a >> b;
			sol_1();
		} 
		return 0;
	}
	while(t --) {
		cin >> a >> b;
		sol_2(); 
	}
	
	return 0;
} 
