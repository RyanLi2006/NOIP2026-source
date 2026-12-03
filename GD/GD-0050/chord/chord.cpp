#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(int x, int y){
	if(y == 0){
		return x;
	}
	return gcd(y, x%y);
}
int ID, T;
ll a, b, c, x;
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> ID >> T;
	while(T--){
		cin >> a >> b;
		if(a < b) swap(a, b);
		c = a-b;
		if(c == 0){
			cout << a << '\n';
			continue;
		}
		ll ans = a*b/gcd(a, b);
		for(ll i = 1; i*i <= c; i++){
			if(c%i != 0) continue;
			ll g = i;
			x = (b+g-1)/g*g - b;
			ans = min(ans, (a+x)*(b+x)/g);
			g = c/i;
			x = (b+g-1)/g*g - b;
			ans = min(ans, (a+x)*(b+x)/g);
		}
		cout << ans << '\n';
	}
	return 0;
}
