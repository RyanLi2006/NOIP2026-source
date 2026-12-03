#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 1e5 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f;
ll c, t, a, b;
ll get_x(ll i){
	if(a % i == 0) return 0;
	else return (a / i + 1) * i - a;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a < b) swap(a, b);
		ll d = (a - b);
		vector<ll> y;
		for(int i = 1; i <= sqrt(d); i++){
			int j = (d / i);
			if(d % i == 0 && d % j == 0){
				y.push_back(i);
				if(i != j) y.push_back(j);
			}
		}
		ll ans = inf;
		for(ll i : y){
			ll x = get_x(i);
			ans = min(ans, (a + x) * (b + x) / i);
		}
		cout << ans << "\n";
	}
	return 0;
}
/*

*/
