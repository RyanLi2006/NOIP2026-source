#include<bits/stdc++.h>
#define ll long long
using namespace std;
bool prime(ll x){
	bool ans = 1;
	for (int i = 2; i * i <= x; i++){
		if (x % i == 0) ans = 0;
	}
	return ans;
}
ll gcd(ll x, ll y){
	if (x == 0) return y;
	return gcd(y % x, x);
}
ll gbs(ll x, ll y){
	return x * y / gcd(x, y);
}
ll find(ll x, ll y){
	ll ans = gbs(x, y);
	for (ll i = 0; i < x - y; i++){
		ll now = gbs(x + i, y + i);
		ans = min(ans, now);
	}
	return ans;
}
void work(){
	ll a, b;
	cin >> a >> b;
	ll x = max(a, b), y = min(a, b);
	if (a == b) cout << a << "\n";
	else if (y == 1) cout << x << "\n";
	else if (x - y == 1) cout << x * y << "\n";
	else if (x - y <= 10000) cout << find(x, y) << "\n";
	else cout << (x - y) * 2 << "\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		work();
	}
	return 0;
}
