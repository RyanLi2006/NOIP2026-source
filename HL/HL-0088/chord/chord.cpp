#include <iostream>
using namespace std;
typedef long long ll;

int c, t;
ll a, b;

ll gcd(ll x, ll y){
	if(x < y){
		swap(x, y);
	}
	if(y == 0){
		return x;
	}
	return gcd(y, x % y);
}

ll lcm(ll x, ll y){
	return x * y / gcd(x, y);
}

bool check(ll x){
	ll c = max(a, b);
	ll k = x / c;
	for(ll i = 0; i < k; i++){
		if((c * i + x % c) % (k - i) == 0 && x % (min(a, b) + (c * i + x % c) / (k - i)) == 0){
			return true;
		} 
	}  
	return false;
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b){
			swap(a, b);
		}
		if(b - a == 1){
			cout << lcm(a, b) << "\n";
			continue;
		}
		ll c = b - a;
		if(c == 0){
			cout << b << "\n";
			continue;
		}
		if(a < c){
			for(ll i = b; i <= lcm(a, b); i++){
				if(check(i)){
					cout << i << "\n";
					break; 
				}
			}
			continue;
		}
		else if(a > c){
			ll t = a / c;
			ll k = c * (t + 1);
			cout << a * (t + 1) + k << '\n';
			continue;
		}
	}
	return 0;
}
