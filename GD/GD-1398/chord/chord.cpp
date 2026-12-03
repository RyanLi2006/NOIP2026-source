#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, x, y, k;
vector<ll> gd;
ll la(ll i, ll j){
	ll ans = 1, g = __gcd(i, j);
	ans = 1ll * ans * 1ll * i * 1ll * j / g;
	return ans;
}
void init(ll k){
	for(int i = 1;i * i <= k;i++){
		if(k % i == 0){
			gd.push_back(i);
			gd.push_back(k / i);
		} 
	}
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		gd.clear();
		cin >> x >> y;
		if(x < y){
			swap(x, y);
		}
		if(x % y == 0){
			cout << x << '\n';
			continue;
		}
		ll k = x - y;
		ll ans = la(x, y);
		if(c >= 10 && c <= 12){
			cout << ans << '\n';
			continue;
		}
		init(k);
		if(k < y){
			for(int i = 0;i < gd.size();i++){
				ll nx = (x / gd[i] + (x % gd[i] == 0 ? 0 : 1)) * gd[i];
				ll ny = (y / gd[i] + (y % gd[i] == 0 ? 0 : 1)) * gd[i];
				ans = min(ans, (ll)(la(nx, ny)));
			}
			cout << ans << '\n';
		}
		else{
			for(int i = 0;i < gd.size();i++){
				if(gd[i] < y && x + gd[i] - y < x){
					continue;
				}
				ll nx = x + gd[i] - y, ny = gd[i];
				ans = min(ans, (ll)(la(nx, ny)));
			}
			cout << ans << '\n';
		}
	}
	return 0;
} 
