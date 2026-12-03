#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a, ll b){ //gcd
	if(a%b==0) return b;
	else return gcd(b, a%b);
	return 0; 
}

ll find_low(ll x){
	ll sq = int(sqrt(x));
	for(ll i=2;i<=sq;++i){
		if(x%i==0) return i;
	}
	return 0;
} //最小质因子 

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		ll a, b;
		cin >> a >> b;
		if(a<b) swap(a, b);
		ll diff = a-b;
		if(diff==1){
			cout << a*b << '\n';
		}else if(gcd(a, b)==b){
			cout << a << '\n';
		}else if(find_low(diff)==0){
			cout << diff*(a/diff+1) << '\n';
		}else{
			ll s=1;
			while(gcd(gcd(a, b), diff)>1){
				ll g = gcd(gcd(a, b), diff);
				a /= g;
				b /= g;
				diff /= g;
				s *= g;
			}
			ll ans = a*b*s;
			for(int i=0;i<=diff*(a/diff+1);++i){
				if((a+i)%(b+i)==0){
					ans = (a+i)*s;
					break;
				}
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
