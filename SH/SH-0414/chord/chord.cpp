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

ll solve(ll d){
	return lcm((a+d-1)/d*d,(b+d-1)/d*d);
} 

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>T>>T;
	
	while(T--){
		cin>>a>>b;
		
		ll d=abs(a-b);
		
		ll ans=8e18;
		
		if(a==b) ans=a;
		
		for(ll i=1;i*i<=d;++i){
			if(d%i==0){
				ans=min(ans,solve(i));
				ans=min(ans,solve(d/i));
			}
		}
		
		cout<<ans<<endl;
	}
	
	return 0;
}
