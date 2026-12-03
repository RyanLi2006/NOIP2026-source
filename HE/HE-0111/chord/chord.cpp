#include<bits/stdc++.h>
using namespace std;
#define ll long long

bool isPrime(int x){
	if(x == 1){
		return false;
	}
	for(int i = 2; i * i <= x; i++){
		if(x % i == 0){
			return false;
		}
	}
	return true;
}

int main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int _, T;
	cin >> _ >> T;
	while(T--){
		ll a, b;
		cin >> a >> b;
		if(a > b){
			swap(a, b);
		}
		ll d = b - a;
		if(b % a == 0){
			cout << b << '\n';
			continue;
		}
		if(d <= 1){
			cout << a * b / __gcd(a, b);
		}else{
			if(isPrime(d)){
				if(d < a){
					ll A = (a + d - 1) / d * d, B = A + d;
					cout << A * B / __gcd(A, B);
				}else{
					cout << 2 * d;
				}
			}else{
				if(d < a){
					ll A = (a + d - 1) / d * d, B = A + d;
					cout << A * B / __gcd(A, B);
				}else{
					ll x = 1e9;
					for(int i = 1; i * i <= d; i++){
						if(d % i == 0){
							if(d / i > a){
								x = min(x, d / i);
							}
						}
					}
					cout << x * (x + d) / __gcd(x, x + d);
				}
			}
		}
		cout << '\n';
	}
	return 0;
}
