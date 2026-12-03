#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a, b;
int c, T;
inline ll gcd(ll a, ll b){
	if(!b)
		return a;
	return gcd(b, a % b);
}
inline ll lcm(ll a, ll b){
	return a / gcd(a, b) * b;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> T;
	for(; T--; ){
		cin >> a >> b;
		ll ans = a * b;
		for(ll x = 0; x <= 10000; x++){
			ans = min(ans, lcm(a + x, b + x));	
		}
		if(a < b) swap(a, b);
		ll x = abs(a - 2LL * b);
		ans = min(ans, lcm(a + x, b + x));
		cout << ans << '\n';
	}
	return 0;
} 
