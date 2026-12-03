#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int c, t;
ll a, b;

ll GCD(ll x, ll y){ 
	return (y == 0 ? x : GCD(y, x % y));
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	
	auto get = [&](ll x, ll y) -> ll {
		return x * y / GCD(x, y); 
	};
	
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a < b) swap(a, b);
		ll ans = get(a, b);
		ll d = a - b;
		if(d == 0){
			cout << a << '\n';
		}else if(d == 1){
			cout << 1LL * a * b << '\n'; 
		}else if(b > d){
			ll add = (b + d - 1) / d * d;
			cout << min(ans, get(a + add - b, add)) << '\n';
		}else if(b == d){
			cout << a << '\n';
		}else{
			ll top = sqrt(d);
			bool isprime = true;
			for(int i = 2; i <= top; ++i){
				if(d % i == 0){
					isprime = false;
					break;
				}
			}
			if(isprime){
				ans = min(ans, get(a + (d - b), d));
			}else{
				for(ll x = 0; x <= d; ++x){
					ans = min(ans, get(a+x, b+x));
					if(d % (b + x) == 0){
						ans = min(ans, a + x);
						break;
					}
				}
			} 
			cout << ans << '\n';
		}
		
	}
	
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
