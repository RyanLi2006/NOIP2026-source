#include<bits/stdc++.h>
using namespace std;
using ll = long long;

ll gcd(ll a,ll b){
	if(b == 0) return a;
	else return gcd(b,a % b);
}
ll lcm(ll a,ll b){
	return a * b / gcd(a,b);
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	ll c,t;
	cin >> c >> t;

	for(int u = 0;u < t;++u){
		ll a,b;
		cin >> a >> b;
		if(a < b){
			swap(a,b);
		}
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a - b == 1){
			cout << lcm(a,b) << "\n";
			continue;
		}
		if(a % b == 0){
			cout << lcm(a,b) << "\n";
			continue;
		}
		
		ll cha = a - b;
		for(int i = 2;i * i <= cha;++i){
			int jud = 0;
			while(cha % i == 0){
				if(cha / i >= b){
					cha /= i;
					
				}
				else{
					jud = 1;
					break;
				}
			}
			if(jud == 1) break;
		}
		ll x;
		if(cha <= b){
			x = b % cha;
		}else{
			x = cha - b % cha;
		}
		a += x,b += x;
		
		ll ans = lcm(a,b);
		cout << ans << "\n";
	}
	return 0;
}

