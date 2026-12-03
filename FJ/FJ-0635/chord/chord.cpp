#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll t, c;
	cin >> c >> t;
	while(t --){
		ll a, b;
		cin >> a >> b;
		if(a == b){
			cout << a << '\n';
			continue;
		}
		if(a > b){
			swap(a, b);
		}
		ll y = b - a;
		ll ans = 1e18;
		for(ll i = 1; i * i <= y; i ++){
			
			if(y % i == 0){
				ll tmpy = i;
				
				ll tmpa = (a + tmpy - 1) / tmpy * tmpy;
				ll tmpb = (b + tmpy - 1) / tmpy * tmpy;
				ll x = __gcd(tmpa, tmpb);
				ans = min(ans, tmpa * tmpb / x);
				
				tmpy = y / i;
				
				tmpa = (a + tmpy - 1) / tmpy * tmpy;
				tmpb = (b + tmpy - 1) / tmpy * tmpy;
				x = __gcd(tmpa, tmpb);
//				if(y / i == 400000) cout << tmpa << ' ' << tmpb << '\n';
				ans = min(ans, tmpa * tmpb / x);
				
			}
		}
		cout << ans << '\n';
	}
	return 0;
} 
