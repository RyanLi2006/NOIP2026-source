#include<bits/stdc++.h>
using namespace std;
using ll = long long;

ll a,b,ans;
void ckmin(ll y){
	ll na = (a + y - 1) / y * y;
	ll nb = (b + y - 1) / y * y;
	ans = min(ans,na / y * nb);
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int testid,_ = 1;cin >> testid >> _;
	while(_--){
		cin >> a >> b;ans = 9e18;
		if(a < b)swap(a,b);
		if(a == b){
			cout << a << "\n";
			continue;
		} 
//		if(a - b == 1){
//			cout << 1ll * a * b << "\n";
//			continue; 
//		}
		//a % y == b % y
		//that (a - b) % y == 0
		//that y | (a - b),O(sqrt(n)) can solve.
//		for(int y=1;y<=a;y++){
//			if((a%y) != (b%y)) continue;
//			ll na = (a + y - 1) / y * y;
//			ll nb = (b + y - 1) / y * y;
//			ans = min(ans,na / y * nb);
//		}
		ll rest = a - b;
		for(ll h=1;h*h <= rest;h++){
			if(rest % h != 0) continue;
			ll ano = rest / h;
			ckmin(ano);ckmin(h);
		}
		cout << ans << "\n";
	}
	return 0;
} 
