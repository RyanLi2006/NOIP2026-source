#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll x, ll y){
	if(!y) return x;
	return gcd(y, x % y);
}
ll sol(ll x, ll y){
	return x * y / gcd(x, y);
}
int C, T;
ll x, y;
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while(T--){
		cin >> x >> y;
		if(x < y) swap(x, y);
		if(x <= 1000 && y <= 1000){
			ll p = gcd(x, y), ans = 1e18;
			for(int i = 0; i <= max(x, y); i += p)
				ans = min(ans, sol(x + i, y + i));
			cout << ans << '\n';
			continue;
		}
		if(abs(x - y) == 1){
			cout << x * y << '\n';
			continue;
		}
		if(x == y){
			cout << x << '\n';
			continue;
		}
		cout << 2 * (x - y) << '\n';
	}
	return 0;
}
