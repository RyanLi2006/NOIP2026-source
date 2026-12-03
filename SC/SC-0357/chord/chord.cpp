#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e6 + 50;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a == b){
			cout<<a<<"\n";
			continue;
		}
		if(a > b)swap(a,b);
		if(b - a == 0){
			cout<<a<<"\n";
			continue;
		}
		ll ans = 0;
		if(b - a < a){
			ans = (a % (b - a) == 0) ? b * (a / (b - a)) : b * (a / (b - a) + 1);
		}
		else{
			ll k = b / a;
			for(;k > 1;){
				if((b - a * k) % (k - 1) == 0){
					ans = (b - a * k) / (k - 1) + b;
					break;
				}
				ll l = b - a * k,r = k - 1;
				ll q = __gcd(b - a * k,k - 1);
				ll num = q;
				while(q != 1){
					l /= q;
					r /= q;
					q = __gcd(b - a * k,k - 1);
					num *= q;
				}
				k = num;
			}
			if(ans == 0)ans = 2 * (b - a);
		}
		cout<<ans<<"\n";
	} 
	
	return 0;
}
