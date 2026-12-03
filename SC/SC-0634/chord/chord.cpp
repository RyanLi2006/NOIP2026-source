#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 2e5 + 5, mod = 998244353;
const ll inf = 1e18;
ll a, b;
ll lcm(ll x, ll y){
	ll t = __gcd(x, y);
	return x / t * y;
} 
void solve(){
	cin >> a >> b;
	if (a > b) swap(a, b);	
	ll d = b - a;
	if (b % a == 0){
		cout << b << '\n';
		return;
	}
	if (d == 0){
		cout << a << '\n';
		return;
	}
	if (d == 1){
		cout << a * b << '\n';
		return;
	}
//	if (a <= 1000 && b <= 1000){
//		ll ans = inf;
//		for (ll x = 0; x <= a * b; x++){
//			ans = min(ans, lcm(a + x, b + x));
//		}
//		cout << ans << '\n';
//		return;
//	}
	ll ans = inf;
	vector<ll>v;
	for (int i = 1; i * i <= d; i++){
		if (d % i == 0){
			v.push_back(i);
			if (i != d / i) v.push_back(d / i); 
		}
	}
	for (auto k : v){
		ll t = d / k, res = inf;
		ll r = a / t, n;
		if (r * t == a) n = a;
		else n = (r + 1) * t;
		ll x = n - a;
		res = lcm(a + x, b + x);
//		cout << "///" << t << " " << res << '\n';
		ans = min(ans, res);
	}
	cout << ans << '\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int C, T;
	cin >> C >> T;
	while (T--) solve();
	return 0; 
}