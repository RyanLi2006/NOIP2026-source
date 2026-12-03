#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll gcd(ll a,ll b){
	return (!b?a:gcd(b,a%b));
}

ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}

int T;

ll a,b;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>T>>T;
	
	while(T--){
		cin>>a>>b;
		
		ll ans=8e18;
		
		for(int x=0;x<=10*max(a,b);++x) ans=min(ans,lcm(a+x,b+x));
		
		cout<<ans<<endl;
	}
	
	return 0;
}
