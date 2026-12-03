#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
const int MAXN = 3e5 + 3;
/*
多测清空！
初始化？使用？ 
*/
/*
T1 ans 要开ll 
*/
ll gcd(ll a, ll b){
	if(b == 0) return a;
	return gcd(b, a % b);
}

ll lcm(ll a, ll b){
	return 1ll * a / gcd(a, b) * b;
}
int c, t;
void solve(){
	while(t--){
		ll a, b;
		cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a > b) swap(a, b);
		ll ans = lcm(a, b);
		for(int x = 1;x <= max(a, b);x++){
			if(lcm(a + x, b + x) < ans){
				ans = lcm(a + x, b + x);
			}
		}
		cout << ans << "\n";
	}
}
void A(){
	while(t--){
		ll a, b;
		cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a > b) swap(a, b);
		ll ans = lcm(a, b);
		cout << ans << "\n";
	}
}
void B(){
	while(t--){
		ll a, b;
		cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a > b) swap(a, b);
		ll ans = lcm(a, b);
		for(int x = 1;x <= b - a;x++){
			if(lcm(a + x, b + x) < ans){
				ans = lcm(a + x, b + x);
			}
		}
		cout << ans << "\n";
	}
}
void C(){
	while(t--){
		ll a, b;
		cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a > b) swap(a, b);
		if(b - a == 2){
			cout << lcm(a, b) << "\n";
			continue;
		}
		ll ans = min(lcm(a, b), 2 * (b - a));
		cout << ans << "\n";
	}
}
void hhh(){
	while(t--){
		ll a, b;
		cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a > b) swap(a, b);
		ll ans = lcm(a, b);
		for(int x = 1;x <= 10 * a;x++){
			if(lcm(a + x, b + x) < ans){
				ans = lcm(a + x, b + x);
			}
		}
		for(int x = 1;x <= b - 10 * a;x++){
			if(lcm(a + x, b + x) < ans){
				ans = lcm(a + x, b + x);
			}
		}
		cout << ans << "\n";
	}
}
int main(){
	IOS
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	if(c <= 9){
		solve();
	} else if(c <= 12){
		A();
	} else if(c <= 15){
		B();
	} else if(c <= 18){
		C();
	} else {
		hhh();
	}
	return 0;
}
