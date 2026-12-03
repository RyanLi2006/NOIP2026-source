#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c, T;
bool isPrime(ll x){
	if (x == 1 || x == 2) return true;
	if (x % 2 == 0 || x % 5 == 0) return false;
	for (int i = 3; i * i <= x; i += 2){
		if (x % i == 0) return false;
	}
	return true;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	if (c <= 9){
		while(T--){
			ll a, b;
			cin >> a >> b;
			ll ans = 0;
			if (a < b){
				swap(a, b);
			}
			if (a == 1) {
				cout << b << '\n';
				continue;
			}
			if (b == 1) {
				cout << a << '\n';
				continue;
			}
			ll x = abs(a - b);
			if (x == 1){
				cout << a * b << '\n';
				continue;
			}
			if (a % b == 0){
				cout << a << '\n';
				continue;
			}
			ans = 0;
			if (isPrime(x)){
				ll cur = 0;
				if (x > b){
					cur = x - b;
					ans = cur + a;
					cout << ans << '\n';
					continue;
				}
			
		
				if (x < b){
					cur = a % x;
					ll now = x - cur;
				
					cout << (now + a - x) / x * (now + a) << '\n';
					continue;
				}
			}
			
			
			
			if (b > x){
				for (int i = 2;;i++){
					if (x * i >= b){
						ans = i * (i * x + x);
						cout << ans << "\n";
						break;
					}
				}
			}
			
			
			else{
				for (int i = 2; i <= x; i++){
			 		if (x % i == 0){
						if (i >= b)	{
							ll now = i - b;
							ans = a + now;
							cout << ans << "\n";
							break;
						}
					}
				}
			}
		}
		return 0;
	}
	if (c == 10 || c == 11 || c == 12){
		for (int f = 1; f <= T; f++){
			ll a, b;
			cin >> a >> b;
			ll x = abs(a - b);
			if (x == 1){
				cout << a * b << '\n';
				continue;
			}
		}
		return 0;
	}
	if (c == 16 || c == 17 || c == 18){
		for (int f = 1; f <= T; f++){
			ll ans = 0;
			ll a, b;
			cin >> a >> b;
			if (a < b){
				swap(a, b);
			}
			if (a == 1) {
				cout << b << '\n';
				continue;
			}
			if (b == 1) {
				cout << a << '\n';
				continue;
			}
			ll x = abs(a - b);
			if (x == 1){
				cout << a * b << '\n';
				continue;
			}
			if (a % b == 0){
				cout << a << '\n';
				continue;
			}
			ll cur = 0;
			if (x > b){
				cur = x - b;
				ans = cur + a;
				cout << ans << '\n';
				continue;
			}
			
		
			if (x < b){
				cur = a % x;
				ll now = x - cur;
				
				cout << (now + a - x) / x * (now + a) << '\n';
			}
			
		}
		return 0;
		
	}
	
	while(T--){
		ll a, b;
		cin >> a >> b;
		ll ans = 0;
		if (a < b){
			swap(a, b);
		}
		if (a == 1) {
			cout << b << '\n';
			continue;
		}
		if (b == 1) {
			cout << a << '\n';
			continue;
		}
		ll x = abs(a - b);
		if (x == 1){
			cout << a * b << '\n';
			continue;
		}
		if (a % b == 0){
			cout << a << '\n';
			continue;
		}
		ans = 0;
		if (isPrime(x)){
			ll cur = 0;
			if (x > b){
				cur = x - b;
				ans = cur + a;
				cout << ans << '\n';
				continue;
			}
			
		
			if (x < b){
				cur = a % x;
				ll now = x - cur;
				
				cout << (now + a - x) / x * (now + a) << '\n';
				continue;
			}
		}
			
			
			
		if (b > x){
				for (int i = 2;;i++){
					if (x * i >= b){
						ans = i * (i * x + x);
						cout << ans << "\n";
						break;
					}
				}
			}
			
			
			else{
				for (int i = 2; i <= x; i++){
			 		if (x % i == 0){
						if (i >= b)	{
							ll now = i - b;
							ans = a + now;
							cout << ans << "\n";
							break;
						}
					}
				}
			}
	}
	
	return 0;
} 
